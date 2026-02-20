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

int q, k, n, a, b;

int pref[40];
int vis[40];

bool can(int num){
  memset(vis, 0, sizeof(vis));  
  int flag = 0;
  while(num != 0){
     int lo = lower_bound(pref, pref + 40, num) - pref;
     if(pref[lo] != num){
       lo-=1;
     }
     if(!vis[lo]){
       num-=pref[lo];
       vis[lo] = 1;
     }
     else{flag = 1; break;} 
  }

  if(flag) return false;
  else return true;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   

   pref[0] = 1;
   for1(i, 40){
      pref[i] = pref[i-1] * 3;
   }

   cin >> q;
   while(q--){
    cin >> n;
    while(true){
        int ch = can(n);
        if(ch == 1){ cout << n << endl; break;}
        else n++;
    }
   }
}
