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
    for(auto e: vec) cout << e << " ";//printf("%lld ", e);
    cout << "\n";//printf("\n");
}

template <class T> int sz(const T &container) { return (int)container.size(); }

int dx[3] = {0, -1, 0};
int dy[3] = {1, 0, -1};
 
int q,n,m,k;
char c;
string s;
int arr[N];

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> n;
   vector<int> pos, neg;
   for0(i, n){
    cin >> arr[i];
    if(arr[i] > 0){pos.push_back(arr[i]/2);}
    else if(arr[i] < 0) neg.push_back(arr[i]/2);
   }

   int sump = accumulate(pos.begin(), pos.end(), 0);
   int sumn = accumulate(neg.begin(), neg.end(), 0);

   if(sump < -1*sumn){
      int k = -1*sumn - sump;
       int idxp =  0;
        for(int i =0; i < n; i++){
            if(k==0) break;
            if(arr[i] > 0 && arr[i]&1){pos[idxp]++; k--; idxp++;}
            else if(arr[i] > 0) idxp++;
        }
        
   }
   else if(sump > -1*sumn){
      int k = sump - -1*sumn;
       int idxn =  0;
        for(int i =0; i < n; i++){
            if(k==0) break;
            if(arr[i] < 0 && arr[i]&1){neg[idxn]--; k--; idxn++;}
            else if(arr[i] < 0) idxn++;
        }
   }
   
   int idxp =  0, idxn = 0;
   for(int i =0; i < n; i++){
      if(arr[i] == 0) cout << 0 << "\n";
      else if(arr[i] > 0){ cout << pos[idxp] << "\n"; idxp++;}
      else{cout << neg[idxn] << "\n"; idxn++;} 
   }
 
}