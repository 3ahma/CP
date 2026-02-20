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

int t,x,n,m; 
int a[N],b[N];

/*int Binary(int n, int x){
    int l = 0, r = n-1, ans = -1;
    while(l<=r){
        int mid = (r+l)/2;
        if(a[mid] == mid){
            
        }
        else if(){

        }
        else{

        }
    }
}*/




signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> n >> m;
   vector<int> a(n),b(m);
   for0(i, n){
     cin >> a[i];
   }
   
   for0(i,m){
     cin >> b[i];
   }

   sort(a.begin(), a.end());
   
   for0(i,m){
     int x = b[i];
     cout << upper_bound(a.begin(), a.end(), x) - a.begin() << " ";
   }
   cout << "\n";
}