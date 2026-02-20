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
const int N = 55;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

int q,n,x,y;
int arr[N], vis[N];

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> q;
   while(q--){
     cin >> n >> x >> y;
     int s, step = 1, minn = LLONG_MAX, sans,stepans;
     for(s = 1; s <= x; s++){
        for(step = 1; step <= 50; step++){
            if(((n-1) * step) + s < y){
              continue;
            }
            else if(((x-s) % step) == 0 && ((y-s) % step) == 0){
                if(minn > (((n-1) * step) + s)){
                     sans = s;stepans = step; minn = (((n-1) * step) + s); 
                } 
            }
        }
     }
     
     for(int i =0; i < n; i++){
        cout << sans << " ";
        sans+=stepans;
     }
     cout << "\n";
   }

}
