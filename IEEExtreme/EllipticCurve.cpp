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
#define Mgcdv(vec)  accumulate(vec.begin(), vec.end(), vec[0], [](int a, int b) { return gcd(a, b); })
 
 
using namespace std;
 
typedef long long ll;
#define int long long
const int N = 2e5 + 5;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}
 
int t,n;

int arr[N];

int powermod(int a, int b, int mod) {
   int ans = 1;
   a = a % mod;
   if(a == 0) return 0;
   while(b > 0){
      if(b & 1){
        ans = (ans * a) % mod;
      }
      a = (a * a) % mod;
      b >>= 1;
   }    
   return ans;
}

void solve(int a, int b, int p, int x1, int y1, int x2, int y2) {
    if (x1 == x2 && (y1 + y2) % p == 0) {
        cout << "POINT_AT_INFINITY\n";
        return;
    }
    
    int m, x3, y3;
    
    if (x1 == x2 && y1 == y2) {
        m = (3 * x1 * x1 + a) % p;
        m = m * powermod(2 * y1, p-2, p) % p;
    } else {
        m = (y2 - y1 + p) % p; 
        int denom = (x2 - x1 + p) % p;
        m = m * powermod(denom, p-2, p) % p;
    }
    
    x3 = (m * m - x1 - x2 + 2 * p) % p;
    y3 = (m * (x1 - x3 + p) - y1 + 2 * p) % p;
    
    cout << x3 << " " << y3 << "\n";
}




signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> t;
   while(t--){
     int a, b, p, x1, y1, x2, y2;
     cin >> a >> b >> p >> x1 >> y1 >> x2 >> y2;
     solve(a, b, p, x1, y1, x2, y2);
   }
}