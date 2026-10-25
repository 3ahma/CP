/*
  ______ _             _       _                       _  _____ _____  
 |  ____| |           (_)     | |                     | |/ ____|  __ \ 
 | |__  | | _ __  __ _ _  ___ | |                ___  | | |    | |__) |
 |  __| | || '__|/ _` | |/ _ \| |               / _ \ | | |    |  ___/ 
 | |____| || |  | (_| | | (_) | |___   ______  |  __/ | | |____| |     
 |______|_||_|   \__,_| |\___/|_____| |______|  \___|_|_|\_____|_|     
                     _/ |                                       
                    |__/                                        

    Author : Ahmad Hussin
    A.K.A  : Elrajol_elCP
*/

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
const int N = 2e5 + 5;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}
 
int q,n,k;
int arr[N];

int solve1(int n){
   int sum = 0;
   for0(i, n*n){ cin >>arr[i]; cout << arr[i] << " "; sum+=arr[i];}
   cout << "\n";
   int tot = (n*(n+1))/2;
   return tot - sum; 
}

// you can do the same using frequency array :)
int solve2(int n){
   set<int> st; int ans,k;
   for0(i, n - 1){cin >> k; st.insert(k);}
   for1e(i, n){
    if(st.find(i) == st.end()) ans = i;
   } 
   return ans; 
}

int solve3(int n){
  int tot_xor = 0, xxor = 0;
  for1e(i, n) tot_xor^=i;
  for0(i, n-1){
    cin >> k; 
    xxor^=k;
  }
  return tot_xor ^ xxor;
}

int solve4(int n){
  int ans = -1;
  for0(i, n-1) cin >> arr[i];
  sort(arr, arr + (n-1));
  for0(i, n-1){ 
    if(arr[i] != i+1){ans = i+1; break;}
  }
  return ans == -1 ? n : ans;
}

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> n;
   //cout << solve1(n) << "\n";
   //cout << solve2(n) << "\n";
   //cout << solve3(n) << "\n";
   cout << solve4(n) << "\n";
}