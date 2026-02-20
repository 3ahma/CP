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

int n,m; 
int a[N],b[N],pref[N];

int Binary(int n, int k){
    int l = 0, r = 1e18, ans = 0;
    while(l<=r){
        int mid = (l+r)/2;
        if(mid >= n){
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
   
   cin >> n >> m;
   for0(i, n){
     cin >> a[i];
     pref[i] = a[i] + (i==0? 0 : pref[i-1]);
   }

   for0(i, m){
     cin >> b[i];
   }
   

  for0(i, m){
     int dorm, room;
     //cout << "b: " << b[i] << endl;
     auto val =  lower_bound(pref, pref+n, b[i]);
     int idxx = val - pref;
     dorm = idxx + 1;
     if(idxx == 0){
        room  = b[i]; 
     }
     else{
        room = b[i] - pref[idxx-1];
     }
     cout << dorm << " " << room << "\n";
  }

}