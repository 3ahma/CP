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
const int N = 2e1 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n, w, weight,sum,ans = LLONG_MIN;
pair<int,int> arr[N];

void knap(int i){
   /*
      foreach valid
      do
      recurse
      undo
   */
   if(weight <= w){
     ans = max(ans, sum);
   }
   
   if(weight > w || i == n){return;}

   if(weight < w){
     weight+=arr[i].first;
     sum+=arr[i].second;
     knap(i+1);
     weight-=arr[i].first;
     sum-=arr[i].second;
   }
   knap(i+1);

}

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif    
   cin >> n >> w;
   for0(i, n){
     cin >> arr[i].first >> arr[i].second;
   }
   knap(0);
   cout << ans << endl;
}