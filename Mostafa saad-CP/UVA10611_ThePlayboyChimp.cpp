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
#define point complex<double>
#define pi acos(-1)
const int N = 2e5 + 5;
const int OO = 0x3f3f3f3f;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

template <class T> int sz(const T &container) { return (int)container.size(); }

int dx[3] = {0, -1, 0};
int dy[3] = {1, 0, -1};
 
int q,n,m,k;
char c;
string s;
int arr[N];

int binary(int target){
    int l = 0, r = n-1, ans = -1;
    while(l <= r){
       int mid = l + (r-l) / 2;
       if(arr[mid] < target){  
           ans = arr[mid];
           l = mid + 1; 
       }
       else{
          r = mid - 1;  
       } 
    }
    return ans;    
}

int binary2(int target){
    int l = 0, r = n-1, ans = -1;
    while(l <= r){
       int mid = l + (r-l) / 2;
       if(arr[mid] > target){  
           ans = arr[mid];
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

   cin >> n;
   for0(i, n) cin >> arr[i];
   cin >> q;
   while(q--){
     cin >> k;
     int var1 = binary(k);
     int var2 = binary2(k);
     if(var1==-1){
        cout << 'X' << " ";
     }
     else cout << var1 << " ";

     if(var2==-1){
        cout << 'X';
     }
     else cout << var2;
     cout << "\n";
   
   }

   
}