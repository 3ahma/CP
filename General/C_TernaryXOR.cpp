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

int q, idx, n, m;
string s;


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> q;
   while(q--){
       cin >> n >> s;
       string s1,s2;
       s1.push_back('1');s2.push_back('1'); 
       //char la = '1';
       bool found = 0;
       for1(i, n){
          if(s[i] == '2'){
            if(found){
              s1.push_back('0'); s2.push_back('2');
            }
            else{    
              s1.push_back('1'); s2.push_back('1');
            }            
          }
          else if(s[i] == '1'){
            if(found){
                s1.push_back('0'); s2.push_back('1');
            }
            else{
               s1.push_back('1'); s2.push_back('0');
               found = 1; 
            }
          }
          else{ s1.push_back('0'); s2.push_back('0');}
       }

       cout << s1 << "\n" << s2 << "\n";
   } 


}
