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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower);

using namespace std;

typedef long long ll;
#define int long long
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N],pref[N];

int t,n;
string k,tmp;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   int inc = 0;
   cin >> n >> k;
   for1e(i, 9){
     cin >> arr[i];
   }
   
   for0(i, n){
     tmp.push_back((arr[k[i]-'0']) + '0');
   }
   int s = -1,e = -1;
   for0(i, n){
      if((k[i]-'0') < (tmp[i] - '0') && s == -1){
          s = i;
      }
      else if(s!=-1){
        if((k[i]-'0') <= (tmp[i] - '0')){if(i==n-1){inc = 1; e = i;} continue;}
        else { e = i; break;}
      }      
   }

     for(int i = s; i < e; i++){
       k[i] = tmp[i]; 
     }
     
     if(s!=-1 && e == -1){
       for(int i = s; i < n; i++){
         k[i] = tmp[i]; 
       }  
     }
     if(inc && e!=-1) k[e] = tmp[e];
     
     //if(n == 1 && s == 0){k[0] = tmp[s];}
    // cout << s << " " << e << endl;

   cout << k << endl;
}
