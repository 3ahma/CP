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
#define msb(n) 31 - __builtin_clz(n)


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
 
int q,n,m,k,t,l,r,a,b;
char c;
string s,s1,s2;
int arr[N];

string toBinary(int x) {
    string s = "";
    while (x > 0) {
        s = char('0' + (x % 2)) + s;
        x /= 2;
    }
    return s.empty() ? "0" : s;
}

int fromBinary(const string& bin) {
    int x = 0;
    for (char c : bin) {
        x = x * 2 + (c - '0');
    }
    return x;
}


signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> t;
   while(t--){
     s = "";
     cin >> a >> b;
     s1 = toBinary(a); s2 = toBinary(b);
     int ans;
     int mx = min(s1.length(), s2.length());
     int k =0;
     for0(i, mx){
        if(s1[i] == s2[i] && s1[i] == '1'){ans = -1; break;}
        else if(s1[i] == s2[i] && s1[i] == '0') s.push_back('0');
        else{
           s.push_back('1');
        }
        k = i;
     }

     if(s1.length() > s2.length()){
        s = s + s1.substr(k, s1.length());
     }
     else if(s1.length() < s2.length()){
        s = s + s2.substr(k, s2.length());
     }
     cout << s << "\n";
     if(ans != -1)   
       ans = fromBinary(s);
     cout << ans << "\n"; 

   }
   
}