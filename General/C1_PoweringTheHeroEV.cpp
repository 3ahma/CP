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
#define Mgcdv(vec)  accumulate(vec.begin(), vec.end(), vec[0], [](int a, int b) { return gcd(a, b); })


using namespace std;

typedef long long ll;
#define int long long
const int N = 2e5 + 5;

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

int t,n;
string s;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> t;
   while(t--){
      stack<int> st;
      cin >> n;
      for0(i, n) cin >> arr[i];
      int vis[n] = {0};
      int ans = 0;
      for(int i =0 ; i < n; i++){
         if(arr[i] == 0){
            int mx = 0, idx = 0;
            for(int j = i - 1; j >= 0; j--){
               if(arr[j] > mx && !vis[j]){
                 mx = arr[j];
                 idx = j;
               }
            }
            vis[idx] = 1;
            ans+=mx;
         }
      }
      cout << ans << "\n";
     /* int cz = 0;
      for(int i = 0; i < n; i++){
         int curr = 0;
         while(i < n && arr[i] == 0){
            curr++;
            i++;
         }
         cz = max(cz,curr);
      }

      int ans = 0;
      for(int i = 0; i < n; i++){
         if(st.size() < cz){
            if(arr[i] != 0) st.push(arr[i]);
         }
         else{
            if(!st.empty() && arr[i] > st.top()) st.push(arr[i]);
         }
         
         if(!st.empty() && arr[i] == 0){ ans+=st.top(); st.pop();}
      }

      cout << ans << "\n";*/
         
   }
   


}
