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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower)
#define Mgcd(arr)  accumulate(arr, arr+n, arr[0], [](int a, int b) { return gcd(a, b); })

using namespace std;

typedef long long ll;
#define int long long
const int N = 4e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N];
vector<int>divs;

void GetDivs(int n){

 int i;
 for(i = 1; i * i < n; i++){
    if(!(n%i)){
        divs.push_back(i);
        divs.push_back(n/i);
    }
 }

 if(i*i==n){
   divs.push_back(i); 
 }  
    
}

int q, n ,l,r;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> q;
   while(q--){
      cin >> n >> l >> r;
      int vis[n][n];
      memset(vis, 0, sizeof(vis));
      for0(i, n){
        cin >> arr[i];
      }
      
      sort(arr, arr+n);
      int ptr1 = 0,ptr2 = n-1, ans = 0;
       while(ptr2 > ptr1){
       // cout << "stuckkk\n";
         if(arr[ptr2] + arr[ptr1] > l && !vis[ptr1][ptr2]){
            vis[ptr1][ptr2] = 1;
            if(arr[ptr2] + arr[ptr1] <= r)
              ans++;
            ptr2--;
         }
         else if(arr[ptr2] + arr[ptr1] == l && !vis[ptr1][ptr2]){
            vis[ptr1][ptr2] = 1;
            ans++;
            ptr1++;
         }
         else{
            ptr1++;
         }

      }

    /* for(int i=0; i < n; i++){
         for(int j = 0; j < n; j++){
             cout << vis[i][j] << " ";
         }
         cout << "\n";
      }
      cout << "\n";*/


      ptr1 = 0; ptr2 = n-1;
      while(ptr2 > ptr1){
        //cout << "stuckkk\n";
         if(arr[ptr2] + arr[ptr1] > r && !vis[ptr1][ptr2]){
            //vis[ptr1][ptr2] = 1;
            //ans++;
            ptr2--;
         }
         else if(arr[ptr2] + arr[ptr1] < r && !vis[ptr1][ptr2]){
            vis[ptr1][ptr2] = 1;
            if(arr[ptr2] + arr[ptr1] >= l)
              ans++;
            ptr1++;
         }
         else if(arr[ptr2] + arr[ptr1] == r && !vis[ptr1][ptr2]){
            vis[ptr1][ptr2] = 1;
            ans++;
            ptr2--;
         }
         else{
            ptr1++;
         }

      }

    /* for(int i=0; i < n; i++){
         for(int j = 0; j < n; j++){
             cout << vis[i][j] << " ";
         }
         cout << "\n";
      }
      cout << "\n";*/

      cout << ans << "\n";  
   }


}
