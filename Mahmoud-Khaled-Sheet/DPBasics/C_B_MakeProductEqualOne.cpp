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

int dx[3] = {0, -1, 0};
int dy[3] = {1, 0, -1};
 
int q,n,m,k,t,l,r,a,b;
char c;
string s,s1,s2;
int arr[N];

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> n;
   int pos =0, neg = 0,ans = 0;
   for0(i, n){cin >> arr[i]; if(arr[i] >= 0) pos++; else neg++;}
   if(neg == n){
      if(n&1){
        sort(arr, arr + n);
        ans+=(-1*arr[n-1]) + 1;
        for0(i,n - 1) ans+=(-1 - arr[i]);
      }
      else {for0(i,n) ans+=(-1 - arr[i]);}  
   }
   else if(pos == n){
    for0(i,n){ if(arr[i]>0)ans+=(-1 + arr[i]);else ans++;}
   }
   else{
      sort(arr, arr + n);
      for0(i, n){
         if(arr[i]>=0 && arr[i-1] < 0 && (neg&1)){
            ans+=(1+arr[i]);
         } 
         else if(arr[i] >= 0){
            if(arr[i] == 0) ans+=1;
            else ans+=(arr[i] - 1);
         }
         else{ ans+=(-1-arr[i]);}
      }
   }
   cout << ans;
   
}