/*
  ______ _             _       _                       _  _____ _____  
 |  ____| |           (_)     | |                     | |/ ____|  __ \ 
 | |__  | | _ __  __ _ _  ___ | |                ___  | | |    | |__) |
 |  __| | || '__|/ _` | |/ _ \| |               / _ \ | | |    |  ___/ 
 | |____| || |  | (_| | | (_) | |___   ______  |  __/ | | |____| |     
 |______|_||_|   \__,_| |\___/|_____| |______|  \___|_|_|\_____|_|     
                     _/ |                                       
                    |__/                                        

    Author : Ahmad Hussin
    A.K.A  : Elrajol_elCP
*/

using namespace std;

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
#define msb(n) 31 - __builtin_clz(n)


 
typedef long long ll;
#define int long long
#define point complex<double>
#define pi acos(-1)
const int N = 2e5 + 5;
const int OO = 0x3f3f3f3f;
const int OOL = 0x3f3f3f3f3f3f3f3fLL;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

template <class T> int sz(const T &container) { return (int)container.size(); }

int dx3[3] = {0, -1, 0};
int dy3[3] = {1, 0, -1};

int dx4[4] = {-1, 0, 1, 0};
int dy4[4] = {0, 1, 0, -1};
char dir[4] = {'U', 'R', 'D', 'L'};
 
int q,n,m,k,t,l,r,a,b,d,u,v;
char c;
string s,s1,s2;
int arr[N];

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> t; 
   while(t--){
     cin >> n;
     string a,b;
     cin >> a >> b;
     string aev = "", bev = "", aod = "", bod = "";
     for(int i = 0; i < n; i+=2){
        aev.push_back(a[i]);
        bev.push_back(b[i]);
     }

     for(int i = 1; i < n; i+=2){
        aod.push_back(a[i]);
        bod.push_back(b[i]);
     }
     sort(all(aev));
     sort(all(bev));
     sort(all(aod));
     sort(all(bod));
     if(aev == bev && aod == bod){ 
        vector<pair<char, int>> vecaev,vecbev,vecaod,vecbod;
        aev = bev =  aod = bod = "";
        for(int i = 0; i < n; i+=2){
            vecaev.push_back({a[i], i});
            vecbev.push_back({b[i], i});
        }

        for(int i = 1; i < n; i+=2){
            vecaod.push_back({a[i], i});
            vecbod.push_back({b[i], i});
        }

        sort(all(vecaev));    
        sort(all(vecbev));    
        sort(all(vecaod));    
        sort(all(vecbod));
        
        int ans = 0;
        for(int i =0; i < vecaev.size(); i++){
            ans += abs(vecaev[i].second - vecbev[i].second);
        }

        for(int i =0; i < vecaod.size(); i++){
            ans += abs(vecaod[i].second - vecbod[i].second);
        }
        cout << ans/4 << "\n";
     }
     else cout << -1 << "\n";
   }
   
}