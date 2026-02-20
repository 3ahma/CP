#include<bits/stdc++.h>

#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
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

int n,t,q,x,k,num;
int arr[N],pref[N];


signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   scanf("%lld", &n);
   for0(i,n){
      scanf("%lld", &arr[i]); 
   }
   
   pref[0] = arr[0];

   for1(i,n){
      pref[i] = pref[i-1] + arr[i]; 
   }

   int cnt = 0, k = 0; 
   
   //cout << (1LL << 50) << endl;

   //int sh = (1LL << 50);
   for0(i,n-1){
       if(pref[n-1] - pref[i] == pref[i]) cnt++;
   }
   

   printf("%lld\n", cnt);

   
}
