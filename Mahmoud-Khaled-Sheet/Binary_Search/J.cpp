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
const int N = 1e9 + 9;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,k; 
//int arr[N],org[N];

int func(int mid){
     int sum = 0 ; 
     while(mid > 0){
        sum+=mid;
        mid/=k;
     }
     return sum;
}

int Binary(int n, int k){
    int l = 0, r = 1e18, ans = 0;
    while(l<=r){
        int mid = (l+r)/2;
        if(func(mid) >= n){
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

   cin >> n >> k;
   cout << Binary(n, k) << "\n";

}