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

int t,n;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> t;
   while(t--){
    cin >> n;
    for0(i, n){
        cin >> arr[i];
    }
    int sum = LLONG_MIN,ans= LLONG_MIN,p=0;
    for(int i = 0 ;i < n ; i++){
       if(p == 0){
          if(arr[i]>=0){
            p = 1;
            sum = arr[i];
          }
          else{
            sum = max(sum,arr[i]);
          } 
       }
       else{
         int a = (arr[i] > 0)?arr[i]:-1*arr[i], b = (arr[i-1] > 0)?arr[i-1]:-1*arr[i-1]; 
         if(a%2 == b%2 && i > 0){
            sum = arr[i];
         }
         else{
            sum+=arr[i];
         }
         if(sum < 0){
           sum = 0;
         }

       }
       ans = max(ans, sum);
    }

    cout << ans << "\n";

   }
   
}


