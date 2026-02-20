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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower);

using namespace std;

typedef long long ll;
#define int long long
const int N = 100;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int t,r1,r2,a,b,c, sum;
int arr[N];
string s;

signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> t;
   while(t--){
     sum = 0;
     cin >> r1 >> a >> b >> c;
     r2 = r1;

     if(r1 > a){
       r1 = r1 - a;
       sum += a;
       //cout << "sum in a: " << sum << endl;
     }
     else{
       sum += r1;
       r1 = 0;
       //cout << "sum in a else : " << sum << endl; 
     }

     if(r2 > b){
       r2 = r2 - b;
       sum += b;
       //cout << "sum in b: " << sum << endl;
     }
     else{
       sum += r2;
       r2 = 0;
       //cout << "sum in b else : " << sum << endl; 
     }


     if(r2 > c){
       sum += c;
       c = 0;
       //cout << "sum in c1: " << sum << endl;
     }
     else{
       sum += r2;
       c -= r2;
       r2 = 0;
       //cout << "sum in c1 else: " << sum << endl; 
     }

     if(c > 0){

     if(r1 > c){
       sum += c;
       c = 0;
       //cout << "sum in c2: " << sum << endl;
     }
     else{
       sum += r1;
       c -= r1;
       r1 = 0;
       //cout << "sum in c2 else: " << sum << endl; 
     } 

     }

    cout << sum << "\n";

   }
   
}
