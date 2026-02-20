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

using namespace std;

typedef long long ll;
#define int long long
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n1 = 1234567, n2 = 123456, n3 = 1234;
int n,sum,c; 
int arr[N];
int flag;

int solve(){
   int ans = LLONG_MIN;
   for0(i, n){
     sum+=arr[i];
     ans = max(ans, sum);
     if(sum < 0) sum = 0;
   }    
   
   return ans;
}

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   scanf("%lld", &n);
   for0(i, n) scanf("%lld", &arr[i]);
   printf("%lld", solve());
} 