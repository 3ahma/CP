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

int n,t,q,k;
int arr[N],state[N],pref1[N],pref2[N];

signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   scanf("%lld %lld", &n, &k);
   
   for0(i,n){
        scanf("%lld", &arr[i]);
   }
   for0(i,n){
        scanf("%lld", &state[i]);
   }
   
   pref1[0] = arr[0];

   for1(i,n){
     pref1[i] = arr[i] + pref1[i-1];
   }
   
   int p1 = k-1, maxi = LLONG_MIN,idx, sum = 0;
   for(int i = 0 ; i < n; i++){
     if(p1 == n) break;
     if(p1-k >=0){
        if(pref1[p1]-pref1[p1-k] > maxi){
            maxi = pref1[p1]-pref1[p1-k];
            idx = p1;
        }
     }
     else{
        maxi = pref1[p1];
        idx = p1;
     }
     p1++;
   }
    
   for0(i, n){
     if(state[i] == 1){state[i] = -1; sum+=arr[i];}
   }

   for(int i = idx - (k - 1); i <= idx; i++){
     state[i] = state[i]!= -1 ? 1 : -1;
   }

   for0(i, n){
     if(state[i] == 1){
        sum += arr[i];
     }
     //sum+=state[i]? arr[i] : 0;
   }
   printf("%lld\n", sum);   
}
