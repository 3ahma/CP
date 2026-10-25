#include <bits/stdc++.h>

using namespace std; 


struct DSU {
    int sz;
    vector<int> parent;
    vector<int> group_size;

    DSU(int n) {
        sz = n;
        parent.resize(n + 1);
        group_size.resize(n + 1, 1);
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int node) {
        if (parent[node] == node) {
            return node;
        }
        
        // Path Compression
        parent[node] = find(parent[node]);
        
        return parent[node];
    }

    bool merge(int u, int v) {
        int leader1;
        leader1 = find(u);
        
        int leader2;
        leader2 = find(v);
        
        if (leader1 == leader2) {
            return false;
        }
        
        // Union by Size
        if (group_size[leader1] > group_size[leader2]) {
            swap(leader1, leader2);
        }
        
        parent[leader1] = leader2;
        
        group_size[leader2] += group_size[leader1];
        
        // Returns true if a merge actually happened
        return true; 
    }

    bool same_group(int u, int v) {
        int leader1;
        leader1 = find(u);
        
        int leader2;
        leader2 = find(v);
        
        return leader1 == leader2;
    }

    int get_size(int node) {
        int leader;
        leader = find(node);
        
        return group_size[leader];
    }
};

struct Trie {
    // N is the maximum sum of lengths of all strings in the problem
    static const int N = 100005; 
    
    int ch[N][26];
    int prefix[N];
    int End[N];
    int node_cnt;

    Trie() {
        node_cnt = 0;
        memset(ch, 0, sizeof(ch));
        memset(prefix, 0, sizeof(prefix));
        memset(End, 0, sizeof(End));
    }

    void insert(string s) {
        int curr = 0;
        
        for (char c : s) {
            int idx;
            idx = c - 'a';
            
            if (ch[curr][idx] == 0) {
                node_cnt++;
                ch[curr][idx] = node_cnt;
            }
            
            curr = ch[curr][idx];
            
            prefix[curr]++;
        }
        
        End[curr]++;
    }

    int count(string s) {
        int curr = 0;
        
        for (char c : s) {
            int idx;
            idx = c - 'a';
            
            if (ch[curr][idx] == 0) {
                return 0;
            }
            
            curr = ch[curr][idx];
        }
        
        return End[curr];
    }
};

typedef long long ll;
//#define int long long
const int N = 1e6 + 6;
const int mod = 1e9 + 7;
bool Prime[N];

// each vector in Pf will contain all prime factors of the i'th number
vector<int>Pf[N];

// each vector in D will contain all divisors of the i'th number
vector<int>D[N];

// this array will contain the least prime factor for each number, this will reduce memory 
int lpf[N];

vector<bool> isPrimev(N, 1); vector<int> primes;

ll Phi[N];

ll FixMod(ll a, ll b){
    return ((a%b)+b)%b;
}

vector<int> GetDivisors3(int x){
 vector<int> divs;
 int i;
 for(i = 1; i * i < x; i++){
    if(!(x%i)){
        divs.push_back(i);
        divs.push_back(x/i);
    }
 }
 if(!(x%i)){
   divs.push_back(i); 
 }  
 return divs; 
}

vector<int> GetMultiples(int x, int n){
   vector<int> muls;
   for(int i = x; i <= n; i+=x) muls.push_back(i);
   return muls;
}

bool isPrime2(int x){
    if(x==1) return false;
    if(x!=2 && x%2==0) return false;
    for(int i=3; i*i <= x; i+=2){
        if(x%i == 0) return false;
    }
    return true;
}

void linear_seive(){
    isPrimev[0] = isPrimev[1] = 0;
    for(int i = 2; i < N; i++){
        if(isPrimev[i]) primes.push_back(i);
        for(auto it : primes){
            if(it*i >= N) break;
            isPrimev[it * i] = 0;
            if(i%it==0) break;
        } 
    }
}

void Seive_Vector(){
   for(int i = 2; i < N; i++){
     if(Pf[i].empty()){
        for(int o = i; o < N; o+=i){
            Pf[o].push_back(i);
        }
     }
   }
}

void Devisors_Vector(){
   for(int i = 1; i < N; i++){
        for(int o = i; o < N; o+=i){
            D[o].push_back(i);
        }
   }
}

void Seive_lpf(){
   for(int i = 2; i < N; i++){
    if(lpf[i] == 0){
        // here we can start o from i*i
        // lpf[i] = i --> if you want to use o = i*i uncomment this
        for(int o = i; o < N; o+=i){
            if(lpf[o] == 0) lpf[o] = i;
        }
    }
   }  
}

vector<int> getPrimeFactors2(ll x){
    
    vector<int> PF;
    for(int i = 2; i*i <= x ; i++){
        while(x%i==0){
            x/=i;
            PF.push_back(i);
        }
    }

    if(x > 1) PF.push_back(x);
    return PF;
}

vector<pair<int,int>> getPrimeFactors_withpower(ll x){
    
    vector<pair<int,int>> PF;
    for(int i = 2; i*i <= x ; i++){
        int e = 0; 
        while(x%i==0){
            x/=i;
            e++;
        }
        if(e > 0) PF.push_back({i, e});
    }

    if(x > 1) PF.push_back({x, 1});
    return PF;
}

ll powermod(ll a, ll b){
   ll ans = 1;
   a = a % mod;
   if(a == 0) return 0;
   while(b > 0){
      if(b&1){
        ans  = (ans*a)%mod;
      }
      a = (a*a)%mod;
      b >>= 1;
   }    
   return ans;
}

ll add(ll a, ll b){
    return ((a%mod) + (b%mod))%mod;
}

ll mul(ll a, ll b){
    return ((a%mod) * (b%mod))%mod;
}

ll sub(ll a, ll b){
    return ((((a%mod) - (b%mod))%mod) + mod)%mod;
}

ll div(ll a, ll b){
  return mul(a, powermod(b, mod - 2));
}

ll LCM (ll a, ll b){
    // return (a*b) / __gcd(a,b); // this may overflow
    return a * (b / __gcd(a,b)); // this will avoid overflow, but we can't always use this trick if the second number doesn't divide b, but in this case we are dividing on the gcd 
}

ll phi(ll n){
    ll ret = n; 
    for(ll i = 2; i*i <= n; i++){
        if(n%i==0){
            while(n%i==0) n/=i;
            ret-=ret/i;
        } 
    }
    if(n > 1) ret-=ret/n;
    return ret;
}

void phi_seive(){
    for(int i =0 ; i < N; i++){
        Phi[i] = i;
    }
    for(int i = 2; i < N ; i++){
        if(Phi[i] == i){
           for(int o = i; o < N; o+=i){
              Phi[o]-= Phi[o]/i;
           }
        }
    }
}

ll Fpwr(ll b, ll p){
    if(p == 0) return 1; 
    ll res  = Fpwr(b, p/2);
    if(p&1) return  res * res * b; 
    else return res * res;
}

ll pwrmd(ll b,ll p){
   if(p==0) return 1;
   if(p==1) return b;
   ll ret = 1;
   ll res = pwrmd(b, p/2);
   if(p&1) ret = b%mod;
   ret = ret * res * res;
   return ret % mod;  
}

ll GCD(ll a, ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}

ll fact(ll x){
    if(x == 1) return 1;
    return x * fact(x-1);  
}


bool isBipartite(int V, vector<vector<int>>& adj) {
    vector<int> color(V, -1);

    for (int i = 0; i < V; i++) {
        if (color[i] == -1) {
            queue<int> q;
            q.push(i);
            color[i] = 0;

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                for (int v : adj[u]) {
                    if (color[v] == -1) {
                        color[v] = 1 - color[u];
                        q.push(v);
                    } 
                    else if (color[v] == color[u]) {
                        return false;
                    }
                }
            }
        }
    }
    return true;
}

bool dfs(int u, int c, vector<int>& color, vector<vector<int>>& adj) {
    color[u] = c;
    
    for (int v : adj[u]) {
        if (color[v] == -1) {
            if (!dfs(v, 1 - c, color, adj)) {
                return false;
            }
        } else if (color[v] == color[u]) {
            return false;
        }
    }
    
    return true;
}

bool isBipartitedfs(int V, vector<vector<int>>& adj) {
    vector<int> color(V, -1);
    
    for (int i = 0; i < V; i++) {
        if (color[i] == -1) {
            if (!dfs(i, 0, color, adj)) {
                return false;
            }
        }
    }
    
    return true;
}

int reverseInteger(int n) {
        long long reversed_n = 0;
        
        while (n != 0) {
            int digit = n % 10;
            reversed_n = reversed_n * 10 + digit;
            n /= 10;
        }
        
        if (reversed_n > INT_MAX || reversed_n < INT_MIN) {
            return 0; 
        }
        
        return reversed_n;
}

bool valid(int i, int j, int n, int m) {
    return (i >= 0 && i < n) && (j >= 0 && j < m);
}

int power(long long base, long long exp, long long mod) {
    int res = 1;
    base = base % mod;

    while (exp > 0) {

        if (exp % 2 == 1) {
            res = (res * base) % mod;
        }

        base = (base * base) % mod;
        exp /= 2;
    }
    return res % mod;
}


long long modPowRec(long long B, long long P, long long M) {
    if (P == 0) return 1 % M;

    long long half = modPowRec(B, P / 2, M);

    long long half_sq = (half * half) % M;

    if (P % 2 == 1) {
        return (half_sq * (B % M)) % M;
    }

    return half_sq;
}

vector<int> extractRightToLeft(int num) {
    if (num == 0) return {0}; 
    
    vector<int> digits;
    
    while (num > 0) {
        digits.push_back(num % 10); 
        num /= 10;                  
    }
    
    return digits;
}


vector<int> extractLeftToRight(int num) {
    if (num == 0) return {0}; 
    
    vector<int> digits;
    
    int divisor = 1;
    int temp = num;
    while (temp >= 10) {
        divisor *= 10;
        temp /= 10;
    }
    
    while (divisor > 0) {
        digits.push_back(num / divisor); 
        
        num %= divisor;                  
        
        divisor /= 10;                   
    }
    
    return digits;
}

string toBinary(int x) {
    string s = "";
    while (x > 0) {
        s = char('0' + (x % 2)) + s;
        x /= 2;
    }
    return s.empty() ? "0" : s;
}

int fromBinary(const string& bin) {
    int x = 0;
    for (char c : bin) {
        x = x * 2 + (c - '0');
    }
    return x;
}

bool isValid(int x, int y, int n, int m) {
    bool x_valid = (x >= 0 && x < n);
    
    bool y_valid = (y >= 0 && y < m);
    
    return x_valid && y_valid;
}

string toBase(int n, int b) {
    if (b < 2 || b > 36) {
        throw invalid_argument("Base must be between 2 and 36");
    }
    if (n == 0) return "0";

    string digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    string result;
    bool isNegative = (n < 0);
    long long num = abs((long long)n);

    while (num > 0) {
        int rem = num % b;
        result.push_back(digits[rem]);
        num /= b;
    }

    if (isNegative) result.push_back('-');
    reverse(result.begin(), result.end());
    return result;
}

vector<string> generateBinaryStrings(int n) {
    vector<string> result;
    int total = 1 << n; // 2^n possible strings

    for (int mask = 0; mask < total; mask++) {
        string s;
        for (int i = n - 1; i >= 0; i--) {
            if (mask & (1 << i)) s.push_back('1');
            else s.push_back('0');
        }
        result.push_back(s);
    }
    return result;
}

bool kmp_search(const string& text, const string& pat) {
        int m = pat.length();
        int n = text.length();
        if (m == 0) return true;
        if (m > n) return false;

        vector<int> lps(m, 0);
        int len = 0;
        int i = 1;
        while (i < m) {
            if (pat[i] == pat[len]) {
                len++;
                lps[i] = len;
                i++;
            } else {
                if (len != 0) {
                    len = lps[len - 1];
                } else {
                    lps[i] = 0;
                    i++;
                }
            }
        }

        i = 0;
        int j = 0;
        while (i < n) {
            if (pat[j] == text[i]) {
                j++;
                i++;
            }
            if (j == m) {
                return true;
            } else if (i < n && pat[j] != text[i]) {
                if (j != 0) {
                    j = lps[j - 1];
                } else {
                    i++;
                }
            }
        }
        return false;
    }

string cleanZeros(string s) {
    int i = 0;
    while (i < s.length() - 1 && s[i] == '0') i++;
    return s.substr(i);
}

bool isSmaller(string num1, string num2) {
    num1 = cleanZeros(num1);
    num2 = cleanZeros(num2);
    if (num1.length() != num2.length()) {
        return num1.length() < num2.length();
    }
    return num1 < num2;
}

string addStrings(string num1, string num2) {
    string res = "";
    int i = num1.size() - 1;
    int j = num2.size() - 1;
    int carry = 0;
    
    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        if (i >= 0) sum += num1[i--] - '0';
        if (j >= 0) sum += num2[j--] - '0';
        
        res.push_back(sum % 10 + '0');
        carry = sum / 10;
    }
    
    reverse(res.begin(), res.end());
    return cleanZeros(res);
}

string subtractStrings(string num1, string num2) {
    bool isNegative = false;
    if (isSmaller(num1, num2)) {
        swap(num1, num2);
        isNegative = true;
    }
    
    string res = "";
    int i = num1.size() - 1;
    int j = num2.size() - 1;
    int borrow = 0;
    
    while (i >= 0) {
        int sub = (num1[i] - '0') - borrow - (j >= 0 ? num2[j] - '0' : 0);
        if (sub < 0) {
            sub += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        res.push_back(sub + '0');
        i--;
        j--;
    }
    
    reverse(res.begin(), res.end());
    res = cleanZeros(res);
    
    if (res == "0") return "0";
    return isNegative ? "-" + res : res;
}

string multiplyStrings(string num1, string num2) {
    if (num1 == "0" || num2 == "0") return "0";
    
    vector<int> res(num1.size() + num2.size(), 0);
    
    for (int i = num1.size() - 1; i >= 0; i--) {
        for (int j = num2.size() - 1; j >= 0; j--) {
            int mul = (num1[i] - '0') * (num2[j] - '0');
            int sum = mul + res[i + j + 1];
            
            res[i + j + 1] = sum % 10;
            res[i + j] += sum / 10;
        }
    }
    
    string ans = "";
    for (int val : res) {
        if (!(ans.empty() && val == 0)) {
            ans.push_back(val + '0');
        }
    }
    return ans.empty() ? "0" : ans;
}

string divideStrings(string num1, string num2) {
    if (num2 == "0") return "Error: Divide by Zero";
    if (num1 == "0" || isSmaller(num1, num2)) return "0";
    
    string res = "";
    string current = "";
    
    for (int i = 0; i < num1.length(); i++) {
        current += num1[i];
        current = cleanZeros(current);
        
        int count = 0;
        while (!isSmaller(current, num2)) {
            current = subtractStrings(current, num2);
            count++;
        }
        
        res.push_back(count + '0');
    }
    
    return cleanZeros(res);
}