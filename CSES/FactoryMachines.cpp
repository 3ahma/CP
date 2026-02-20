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
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

int arr[N],pref[N];

int n,targ;

bool can(int num){
   int ans = 0;
   for0(i,n){
     ans += num/arr[i];
     if(ans >= targ) break;
   }
   if(ans >= targ) return 1;
   else return 0;
}


int Binary(){
    int l = 0, r = 1e18, ans = -1;
    while(l <= r){
       int mid = (l+r)/2;
       if(can(mid)){
          ans = mid;
          r = mid - 1;
       }
       else{
        l = mid + 1;
       }

    }
    return ans;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   int maxi = LLONG_MIN, ans = 0;
   cin >> n >> targ;
   for0(i,n){
     cin >> arr[i];
     maxi = max(arr[i], maxi);
   }

   ans = Binary();

   cout << ans << endl;



}
