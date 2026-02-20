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
int arr[N],srt[N],pref1[N],pref2[N];

void solve() {
   int n,q;cin>>n>>q;
   vector<int> v(n);
   for (int i = 0; i < n; ++i) {
       cin>>v[i];
   }
   sort(all(v));
   reverse(all(v));
   v.insert(v.begin(),0);
   for (int i = 1; i <= n; ++i) {
       v[i]+=v[i-1];
   }
   while (q--){
       int x;cin>>x;
       if(x > v[n]){cout<<"-1\n";
           continue;}
       int l = 1,r = n;
       int mid = 0;
       while (l <= r){
           mid = (l+r)/2;
           if(x < v[mid]){
               r = mid - 1;
           }
           else if(x>v[mid])
               l = mid + 1;
           else break;
       }
       cout<<(v[mid]>=x?mid:mid+1)<<"\n";
   }
}
signed main() {
   int t = 1;
   cin>>t;
   while (t--) {solve();}
   return 0;
}
