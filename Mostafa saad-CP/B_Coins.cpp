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

using namespace std;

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


 
typedef long long ll;
#define int long long
#define point complex<double>
#define pi acos(-1)
const int N = 2e5 + 5;
const int OO = 0x3f3f3f3f;
const int OOL = 0x3f3f3f3f3f3f3f3fLL;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

template <class T> int sz(const T &container) { return (int)container.size(); }

int dx3[3] = {0, -1, 0};
int dy3[3] = {1, 0, -1};

int dx4[4] = {-1, 0, 1, 0};
int dy4[4] = {0, 1, 0, -1};
char dir[4] = {'U', 'R', 'D', 'L'};
 
int q,n,m,k,t,l,r,a,b,d,u,v;
char c;
string s,s1,s2;
int arr[N];

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> s >> s1 >> s2;
   int cntA = 0, cntB = 0, cntC = 0;
   vector<pair<int, char>> vec = {{0,'A'}, {0,'B'}, {0,'C'}};
   
   if(s[1] == '>'){
       if(s[0] == 'A'){
          vec[0].first++;
       }
       else if(s[0] == 'B'){
          vec[1].first++;
       }
       else{
          vec[2].first++;
       }
   }
   else{
       if(s[2] == 'A'){
          vec[0].first++;
       }
       else if(s[2] == 'B'){
          vec[1].first++;  
       }
       else{
          vec[2].first++;  
       }    
   }

   if(s1[1] == '>'){
       if(s1[0] == 'A'){
          vec[0].first++;
       }
       else if(s1[0] == 'B'){
          vec[1].first++;
       }
       else{
          vec[2].first++;  
       }
   }
   else{
       if(s1[2] == 'A'){
          vec[0].first++;
       }
       else if(s1[2] == 'B'){
          vec[1].first++;  
       }
       else{
          vec[2].first++;  
       }
   }

   if(s2[1] == '>'){
       if(s2[0] == 'A'){
          vec[0].first++;
       }
       else if(s2[0] == 'B'){
          vec[1].first++;
       }
       else{
          vec[2].first++;  
       } 
   }
   else{
       if(s2[2] == 'A'){
          vec[0].first++;
       }
       else if(s2[2] == 'B'){
          vec[1].first++;  
       }
       else{
          vec[2].first++;  
       }
   }
    
   if(vec[0].first == 1 && vec[1].first == 1 && vec[2].first == 1) cout << "Impossible\n";
   else{ 
     sort(all(vec));
     for(auto e : vec) cout << e.second;
     cout << "\n";
   } 
}