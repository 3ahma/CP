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
const int N = 55;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

ll fact(ll x){
    if(x == 1) return 1;
    return x * fact(x-1);  
}

int q,n,d;
int arr[N];
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   

   cin >>q;
   while(q--){

    cin >> n >> d;
    int sum = 0,num;

    if(n < 3){
       num = fact(n);        
    }
    else{
       num = fact(3);
    }

    for(int i = 0; i < num; i++){
        sum = (sum * 10) + d;
    } 
    
    for(int i = 1; i < 9; i+=2){
        if(sum % i == 0) cout << i << " "; 
    }
    if(d==9 || n>=6 || sum%9 ==0) cout << 9;

    cout <<"\n";

   }
}
