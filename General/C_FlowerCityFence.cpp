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

int t,n,m,h;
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
     map<int, int> cnt;
     for0(i,n) {
        cin >> arr[i];
        cnt[arr[i]]++;
     }
     int curr = n, f = 0;
     if(n==arr[0]){
        for(int i = n-1; i >=0; i--){
            if(i==n-1){
               if(cnt[curr] == arr[i]){
                  curr--; 
                continue;
               }
               else{
                f = 1;
                break;
               }
            }
            else{
               if(abs(arr[i] - arr[i+1]) == 0){
                   curr--;
               }
               else{
                 if(cnt[curr] == abs(arr[i] - arr[i+1])){
                     curr--; 
                    continue;
                 }
                 else{
                    f = 1;
                    break;
                 }
               } 
            }
        }
     } 
     else{ f = 1;}

     if(f) cout << "NO\n";
     else cout << "YES\n";
   }
   
}
