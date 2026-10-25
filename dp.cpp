#include <bits/stdc++.h>
using namespace std;


// Check this link: https://codeforces.com/blog/entry/43256
// And this: https://codeforces.com/blog/entry/47764

// ============================================================================
// THE 7 PILLARS OF DYNAMIC PROGRAMMING 
// Master Cheat Sheet & Templates
// ============================================================================

// ============================================================================
// PATTERN 1: 1D Linear DP (The "House Robber" Pattern)
// ============================================================================
/*
    HOW TO SPOT: Moving forward along a single line or array. At every single 
                 step, you must make a decision that affects future steps.
                 
    STATE:       dp[i] = The optimal answer for the prefix array up to index i.
    
    TRANSITION:  Take it vs. Leave it. 
                 dp[i] = max(dp[i - 1], nums[i] + dp[i - 2])
*/
namespace Pattern1_1D_Linear {
    namespace Recursive {
        int solve(int i, const vector<int>& nums, vector<int>& memo) {
            if (i < 0) return 0;
            if (memo[i] != -1) return memo[i];
            
            int leave_it = solve(i - 1, nums, memo);
            int take_it  = nums[i] + solve(i - 2, nums, memo);
            return memo[i] = max(leave_it, take_it);
        }
        int rob(vector<int>& nums) {
            vector<int> memo(nums.size(), -1);
            return solve(nums.size() - 1, nums, memo);
        }
    }

    namespace Iterative {
        int rob(vector<int>& nums) {
            int n = nums.size();
            if (n == 0) return 0;
            if (n == 1) return nums[0];
            
            vector<int> dp(n, 0);
            dp[0] = nums[0];
            dp[1] = max(nums[0], nums[1]);
            
            for (int i = 2; i < n; i++) {
                dp[i] = max(dp[i - 1], nums[i] + dp[i - 2]);
            }
            return dp[n - 1];
        }
    }
    
    /*
        THE SPACE OPTIMIZATION TRICK:
        Because our transition `dp[i]` only ever looks back at `i-1` and `i-2`, 
        we don't need a full array history. We can discard everything else and 
        just use two integer variables that "roll" forward, dropping memory to O(1).
    */
    namespace Iterative_Optimized {
        int rob(vector<int>& nums) {
            int n = nums.size();
            if (n == 0) return 0;
            if (n == 1) return nums[0];
            
            int prev2 = nums[0];
            int prev1 = max(nums[0], nums[1]);
            
            for (int i = 2; i < n; i++) {
                int current = max(prev1, nums[i] + prev2);
                prev2 = prev1;
                prev1 = current;
            }
            return prev1;
        }
    }
} // End Pattern 1

// ============================================================================
// PATTERN 2: 2D Grid / Matrix Traversal (The "Unique Paths" Pattern)
// ============================================================================
/*
    HOW TO SPOT: You are navigating a 2D grid/matrix from one corner to another.
                 Movement is restricted (e.g., only Right and Down).
                 
    STATE:       dp[i][j] = The optimal answer to reach cell (i, j).
    
    TRANSITION:  Look at where you are allowed to come from (Above and Left).
                 dp[i][j] = dp[i-1][j] + dp[i][j-1]
*/
namespace Pattern2_Grid_Traversal {
    namespace Iterative {
        int uniquePaths(int m, int n) {
            vector<vector<int>> dp(m, vector<int>(n, 0));
            for(int i = 0; i < m; i++) dp[i][0] = 1;
            for(int j = 0; j < n; j++) dp[0][j] = 1;
            
            for (int i = 1; i < m; i++) {
                for (int j = 1; j < n; j++) {
                    dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
                }
            }
            return dp[m - 1][n - 1];
        }
    }
    
    /*
        THE 1D GRID TRICK:
        When calculating the current row, dp[j-1] is the new cell to our left, 
        and dp[j] hasn't been overwritten yet, so it perfectly holds the old 
        value from the row directly above us! We can solve 2D grids with a 1D array.
    */
    namespace Iterative_Optimized {
        int uniquePaths(int m, int n) {
            vector<int> dp(n, 1); 
            for (int i = 1; i < m; i++) {
                for (int j = 1; j < n; j++) {
                    dp[j] = dp[j - 1] + dp[j]; // Left + Above
                }
            }
            return dp[n - 1];
        }
    }
} // End Pattern 2

// ============================================================================
// PATTERN 3: Two Strings (Longest Common Subsequence)
// ============================================================================
/*
    HOW TO SPOT: Given two strings/arrays, compare, align, or transform them.
                 
    STATE:       dp[i][j] = Optimal answer using first 'i' chars of A and 'j' chars of B.
    
    TRANSITION:  If Match:    dp[i][j] = 1 + dp[i-1][j-1] (Diagonal)
                 If Mismatch: dp[i][j] = max(dp[i-1][j], dp[i][j-1]) (Top vs Left)
*/
namespace Pattern3_Two_Strings {
    namespace Iterative {
        int longestCommonSubsequence(string text1, string text2) {
            int m = text1.length(), n = text2.length();
            vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
            for (int i = 1; i <= m; i++) {
                for (int j = 1; j <= n; j++) {
                    if (text1[i - 1] == text2[j - 1]) dp[i][j] = 1 + dp[i - 1][j - 1];
                    else dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                }
            }
            return dp[m][n];
        }
    }
    
    /*
        THE ROLLING ARRAY TRICK:
        In the 2D version, 'dp[i]' only ever looks at 'dp[i-1]'. It never looks 
        at i-2, i-3, etc. We can just use two 1D arrays: 'prev' (acting as i-1) 
        and 'curr' (acting as i). When the inner loop finishes, they swap places!
    */
    namespace Iterative_Optimized {
        int longestCommonSubsequence(string text1, string text2) {
            if (text1.length() < text2.length()) swap(text1, text2);
            int m = text1.length(), n = text2.length();
            
            vector<int> prev(n + 1, 0), curr(n + 1, 0);
            for (int i = 1; i <= m; i++) {
                for (int j = 1; j <= n; j++) {
                    if (text1[i - 1] == text2[j - 1]) curr[j] = 1 + prev[j - 1];
                    else curr[j] = max(prev[j], curr[j - 1]);
                }
                prev = curr; // Roll the array forward
            }
            return prev[n];
        }
    }
} // End Pattern 3

// ============================================================================
// PATTERN 4: The Knapsack Pattern (Subset Sum / 0-1 Knapsack)
// ============================================================================
/*
    HOW TO SPOT: You are given an array of items with costs/weights, and a capacity. 
                 Must choose elements to maximize value without reusing.
                 
    STATE:       dp[i][w] = Max value using first 'i' items with 'w' capacity remaining.
    
    TRANSITION:  If fits: max(Leave It, Take It)
                 dp[i][w] = max(dp[i-1][w], val[i] + dp[i-1][w - weight[i]])
*/
namespace Pattern4_Knapsack {
    namespace Iterative {
        int knapsack(int capacity, vector<int>& wt, vector<int>& val) {
            int n = wt.size();
            vector<vector<int>> dp(n + 1, vector<int>(capacity + 1, 0));
            for (int i = 1; i <= n; i++) {
                for (int w = 1; w <= capacity; w++) {
                    if (wt[i - 1] > w) dp[i][w] = dp[i - 1][w];
                    else dp[i][w] = max(dp[i - 1][w], val[i - 1] + dp[i - 1][w - wt[i - 1]]);
                }
            }
            return dp[n][capacity];
        }
    }
    
    /*
        THE REVERSE LOOPING TRICK (CRITICAL):
        If we optimize to a 1D array and loop left-to-right, calculating dp[5] might 
        use the newly updated dp[2] from the CURRENT row. This means we took the same 
        item TWICE! By looping right-to-left, dp[5] looks back at dp[2] which still 
        holds the safe, unmodified value from the PREVIOUS row.
    */
    namespace Iterative_Optimized {
        int knapsack(int capacity, vector<int>& wt, vector<int>& val) {
            vector<int> dp(capacity + 1, 0);
            for (int i = 0; i < wt.size(); i++) {
                // Loop BACKWARDS from max capacity down to the item's weight
                for (int w = capacity; w >= wt[i]; w--) {
                    dp[w] = max(dp[w], val[i] + dp[w - wt[i]]);
                }
            }
            return dp[capacity];
        }
    }
} // End Pattern 4

// ============================================================================
// PATTERN 5: Longest Increasing Subsequence (LIS)
// ============================================================================
/*
    HOW TO SPOT: Asking for the longest increasing/decreasing sequence where 
                 elements don't need to be contiguous.
                 
    STATE:       dp[i] = Length of LIS that STRICTLY ENDS at index 'i'.
    
    TRANSITION:  Look back at ALL previous elements j (where j < i).
                 If nums[i] > nums[j]: dp[i] = max(dp[i], 1 + dp[j])
*/
namespace Pattern5_LIS {
    namespace Iterative {
        int lengthOfLIS(vector<int>& nums) {
            int n = nums.size(), max_len = 1;
            vector<int> dp(n, 1);
            for (int i = 1; i < n; i++) {
                for (int j = 0; j < i; j++) {
                    if (nums[i] > nums[j]) dp[i] = max(dp[i], dp[j] + 1);
                }
                max_len = max(max_len, dp[i]);
            }
            return max_len;
        }
    }
    
    /*
        THE PATIENCE SORTING / BINARY SEARCH TRICK:
        We maintain an array called 'tails' that stores the smallest tail of all 
        increasing subsequences of length i+1.
        - If 'x' is larger than all tails, append it (we found a longer sequence!).
        - If 'x' is smaller, replace the first tail that is >= x (using std::lower_bound).
          This keeps our sequences as tightly packed as possible, making it easier 
          for future numbers to build upon them. Time drops from O(N^2) to O(N log N).
    */
    namespace Iterative_Optimized {
        int lengthOfLIS(vector<int>& nums) {
            vector<int> tails;
            for (int x : nums) {
                auto it = lower_bound(tails.begin(), tails.end(), x);
                if (it == tails.end()) tails.push_back(x);
                else *it = x; // Overwrite to keep sequence tightly packed
            }
            return tails.size(); // The length of the array is the length of the LIS
        }
    }
} // End Pattern 5

// ============================================================================
// PATTERN 6: Subintervals (Interval DP)
// ============================================================================
/*
    HOW TO SPOT: Problems asking about Palindromes or combining/bursting adjacent items.
                 
    STATE:       dp[i][j] = Optimal answer strictly for sub-array starting at 'i' and ending at 'j'.
    
    TRANSITION:  Expand from inside out. Compare boundaries.
                 If Match:    dp[i][j] = 2 + dp[i+1][j-1]
                 If Mismatch: dp[i][j] = max(dp[i+1][j], dp[i][j-1])
*/
namespace Pattern6_Subintervals {
    /*
        THE INSIDE-OUT LOOPING TRICK:
        Because dp[i][j] relies on dp[i+1][j] (the row *below* it), we cannot loop 
        row 0, then row 1, etc. We MUST loop 'i' backwards (from n-1 down to 0) 
        so that the inner string [i+1] is already calculated before we need it!
        'j' then moves forwards from 'i + 1' to the end.
    */
    namespace Iterative {
        int longestPalindromeSubseq(string s) {
            int n = s.length();
            vector<vector<int>> dp(n, vector<int>(n, 0));
            for (int i = 0; i < n; i++) dp[i][i] = 1; // Single chars are length 1
            
            for (int i = n - 1; i >= 0; i--) {
                for (int j = i + 1; j < n; j++) {
                    if (s[i] == s[j]) dp[i][j] = 2 + dp[i + 1][j - 1];
                    else dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
                }
            }
            return dp[0][n - 1]; // Answer for the entire string is in top-right corner
        }
    }
} // End Pattern 6

// ============================================================================
// PATTERN 7: State Machine DP (The Stock Market Pattern)
// ============================================================================
/*
    HOW TO SPOT: Timeline with strict rules/phases (e.g., Stock Market, cooldowns).
                 
    STATE:       Parallel states representing actions (hold, sold, rest).
    
    TRANSITION:  Transitions based on actions (Buy, Sell, Wait).
                 hold[i] = max(hold[i-1], rest[i-1] - price[i])
                 sold[i] = hold[i-1] + price[i]
                 rest[i] = max(rest[i-1], sold[i-1])
*/
namespace Pattern7_State_Machine {
    namespace Recursive {
        int solve(int i, bool holding, const vector<int>& prices, vector<vector<int>>& memo) {
            if (i >= prices.size()) return 0;
            if (memo[i][holding] != -1) return memo[i][holding];
            
            if (holding) {
                // THE COOLDOWN TRICK: If we sell, we jump 'i + 2' days into the future!
                int sell = prices[i] + solve(i + 2, false, prices, memo); 
                int keep = solve(i + 1, true, prices, memo);
                return memo[i][holding] = max(sell, keep);
            } else {
                int buy = -prices[i] + solve(i + 1, true, prices, memo);
                int rest = solve(i + 1, false, prices, memo);
                return memo[i][holding] = max(buy, rest);
            }
        }
        int maxProfit(vector<int>& prices) {
            vector<vector<int>> memo(prices.size(), vector<int>(2, -1));
            return solve(0, false, prices, memo);
        }
    }

    /*
        THE VARIABLE-ONLY TRICK:
        Just like Climbing Stairs, today's states only depend on yesterday's states. 
        We can delete the parallel arrays and just use 3 variables.
        (Note: We must store 'prev_sold' temporarily because today's 'rest' 
        calculation needs yesterday's 'sold' value before we overwrite it!)
    */
    namespace Iterative_Optimized {
        int maxProfit(vector<int>& prices) {
            if (prices.size() <= 1) return 0;
            
            int hold = -prices[0], sold = 0, rest = 0;
            for (int i = 1; i < prices.size(); i++) {
                int prev_sold = sold;
                sold = hold + prices[i];
                hold = max(hold, rest - prices[i]);
                rest = max(rest, prev_sold);
            }
            return max(sold, rest);
        }
    }
} // End Pattern 7

// ============================================================================
// TEST ALL OPTIMIZED PATTERNS
// ============================================================================
int main() {
    cout << "--- DP PATTERNS TEST SUITE ---\n\n";

    vector<int> p1_houses = {2, 7, 9, 3, 1};
    cout << "1. House Robber (Optimized): " 
         << Pattern1_1D_Linear::Iterative_Optimized::rob(p1_houses) << " (Expected: 12)\n";

    cout << "2. Unique Paths (Optimized): " 
         << Pattern2_Grid_Traversal::Iterative_Optimized::uniquePaths(3, 7) << " (Expected: 28)\n";

    cout << "3. Longest Common Subseq (Optimized): " 
         << Pattern3_Two_Strings::Iterative_Optimized::longestCommonSubsequence("abcde", "ace") << " (Expected: 3)\n";

    vector<int> p4_wt = {1, 2, 3};
    vector<int> p4_val = {10, 15, 40};
    cout << "4. 0/1 Knapsack (Optimized): " 
         << Pattern4_Knapsack::Iterative_Optimized::knapsack(5, p4_wt, p4_val) << " (Expected: 55)\n";

    vector<int> p5_nums = {10, 9, 2, 5, 3, 7, 101, 18};
    cout << "5. Longest Increasing Subseq (Optimized): " 
         << Pattern5_LIS::Iterative_Optimized::lengthOfLIS(p5_nums) << " (Expected: 4)\n";

    cout << "6. Longest Palindrome Subseq (Iterative): " 
         << Pattern6_Subintervals::Iterative::longestPalindromeSubseq("bbbab") << " (Expected: 4)\n";

    vector<int> p7_prices = {1, 2, 3, 0, 2};
    cout << "7. Best Time to Buy/Sell w/ Cooldown (Optimized): " 
         << Pattern7_State_Machine::Iterative_Optimized::maxProfit(p7_prices) << " (Expected: 3)\n";

    return 0;
}