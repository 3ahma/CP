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

int n,m,t,l,r;
int arr[N],srt[N],pref1[N],pref2[N];


signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   scanf("%lld", &n);
   for0(i,n){
      scanf("%lld", &arr[i]);
      srt[i] = arr[i]; 
   }
   scanf("%lld", &m);

   sort(srt, srt+n);

   pref1[0] = arr[0];
   pref2[0] = srt[0];
   

   for1(i,n){
     pref1[i] = pref1[i-1] + arr[i];
   }

   for1(i,n){
     pref2[i] = pref2[i-1] + srt[i];
   }


   for0(i,m){
      scanf("%lld %lld %lld", &t, &l,&r);
      if(t==1){
        printf("%lld\n", pref1[r-1] - pref1[l-2]);
      }
      else{
       printf("%lld\n", pref2[r-1] - pref2[l-2]);   
      } 
   }

   
}
