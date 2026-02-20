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


int gcd(int a, int b){
    if(b==0) return a;
    return gcd(b,a%b);
}

int t,l,r;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> t;
   while(t--){
      int f = 0; int strt = 2;
      cin >> l >> r;
      int a,b;
      for(a = l; true; a++){
        if(a >= r) break; 
        for(b = 2; true; b++){
            if(a+b > r) break;
            else{
                if(gcd(a,b)!=1){
                    f = 1;
                    goto solved;
                }
            }
        }
      }
      
     
      for(a = ((l - 2)<=0)?2:l-2; true; a--){
        if(a < 2) break; 
        for(b = strt; true; b++){
            if(b == l-2 || a + b > r) break;
            else{
                if(gcd(a,b)!=1){
                    f = 1;
                    goto solved;
                }
            }
        }
        strt++;

      }

      solved:
      if(f) cout << a << " " << b << "\n";
      else cout << "-1\n"; 
   }
   
}
