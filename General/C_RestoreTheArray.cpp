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
     cin >> n;
     for0(i, n-1){
        cin >> arr[i];
     }
     bool eq = all_of(arr, arr + (n-1), [&](int x) { return x == arr[0]; });
     if(eq){
        for0(i, n){
            cout << arr[0] << " ";
         }
         cout << "\n";  
     }
     else{
        int l = 0, r = l+1,llc,rlc,e,f = -1;
        while(true){
           if(r==n-1) break;
           if(arr[l] > arr[r]){
             if(f==-1){
               f = 1;
               if(r == n-2){llc = l; rlc = r; e = arr[r];}
               else{llc = l; rlc = r; e = min(arr[r],arr[r+1]); l++; r++;}
             }
            else{
               arr[l] = arr[r]; 
            }
           }
           else if(arr[l] < arr[r]){
            if(f==-1){
             llc = l; rlc = r;
             f = 2;
             e = arr[l];
            }
           }
           l++;r++; 
        }
        int cnt = 0;
        for(int i =0; i < n - 1; i++){
          if(f==1){
             if(i == rlc+1){cout << e << " ";}
          }
          else if(f==2){
             if(i == llc+1){cout << e << " ";}
          }
          cout << arr[i] << " ";
        }
        if(rlc+1 == n-1 && f==1) cout << e << " ";
        cout << "\n";
     }     
   }
   


}
