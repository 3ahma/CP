#include<bits/stdc++.h>

#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
#define for0r(i,n) for(int i=n - 1;i >= 0;i--)
#define for0e(i,n) for(int i=0;i<=n;i++)
#define for1(i,n) for(int i=1;i<n;i++)
#define for1e(i,n) for(int i=1;i<=n;i++)
#define for2(i,n) for(int i=2;i<n;i++)
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define ON(n,k) ((n) | (1<<(k)))
#define OFF(n,k) ((n) & ~(1<<(k)))
#define IsOn(n,k) ( ((n) >> (k)) & 1)
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower);

using namespace std;

typedef long long ll;
#define int long long
const int N = 1e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N],pref[N];
int maximumSubArrayIncluding(int s, int m, int e) {
    int bestSumLeft = 0, sum = 0, bestSumRight = 0;

    // Calculate best sum to the right of m (from m to e)
    for (int i = m; i < e; i++) {
        sum += arr[i];
        bestSumRight = max(bestSumRight, sum);
    }

    sum = 0;

    // Calculate best sum to the left of m (from m-1 to s)
    for (int i = m - 1; i >= s; i--) {
        sum += arr[i];
        bestSumLeft = max(bestSumLeft, sum);
    }

    // Return the maximum of the left sum, right sum, or their combination
    return max({bestSumLeft, bestSumRight, bestSumLeft + bestSumRight});
}


int t,n,k;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> t;
   while(t--){
     cin >> n;
     for0(i,n){
      cin >> arr[i];
     }
      
     int mid = n/2; 

     cout << maximumSubArrayIncluding(0LL, mid, n) << endl;

     int sum = 0,ans1 = LLONG_MIN, sum2 = 0,ans2 = LLONG_MIN;

     for(int i = 0 ;i <= n - 2; i++){
       sum+=arr[i];
       ans1 = max(ans1, sum);
       if(sum < 0){
         sum = 0;
       }
     }

     for(int i = 1 ;i <= n-1; i++){
       sum2+=arr[i];
       ans2 = max(ans2, sum2);
       if(sum2 < 0){
         sum2 = 0;
       }
     }
     
     for0(i,n){
       pref[i] = (i?pref[i-1]:0) + arr[i];
     }
 
     if(ans1 >= pref[n-1] || ans2 >= pref[n-1]){
       cout << "NO\n";
     }
     else cout << "YES\n";
   }
     
}
