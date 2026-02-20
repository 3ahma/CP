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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower)
#define Mgcd(arr)  accumulate(arr, arr+n, arr[0], [](int a, int b) { return gcd(a, b); })

using namespace std;

typedef long long ll;
#define int long long
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

int q, idx, nn, m;
string s;
int arr[N];
int freq[N];
set<int> st;

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> q;
   while(q--){
     cin >> nn;
     for0(i, nn) cin >> arr[i];

     int p = 0, n = 0, sum = 0, curr;

     for0(i, nn){

       if(arr[i] > 0){

          if(i == 0){
             curr = arr[i];
             n = 1;
          }
          else{

            if(p==1){
              sum+=curr;
              curr = max(curr, arr[i]);
              p = 0;
              n = 1;
            }
            else{
              curr = max(curr, arr[i]);  
            }

          }

       }
       else{

          if(i == 0){
             curr = arr[i];
             p = 1;
          }
          else{
            if(n==1){
              sum+=curr;
              curr = min(curr, arr[i]);
              p = 1;
              n = 0;
            }
            else{
              curr = max(curr, arr[i]);  
            }
          }

       }

     }

     if(curr > 0 && n == 1 || curr < 0 && p == 1) sum+=curr;
     cout << sum << "\n";
   } 
   

}
