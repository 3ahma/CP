#include<bits/stdc++.h>

#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
#define for1(i,n) for(int i=1;i<n;i++)
#define for1e(i,n) for(int i=1;i<=n;i++)
#define for2(i,n) for(int i=2;i<n;i++)
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define ON(n,k) ((n) | (1<<(k)))
#define OFF(n,k) ((n) & ~(1<<(k)))
#define IsOn(n,k) ( ((n) >> (k)) & 1)

using namespace std;

typedef long long ll;
//#define int long long
const int N = 1e6 + 6;
const int mod = 1e9 + 7;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

// O(n)
ll fact(ll x){
    if(x == 1) return 1;
    return x * fact(x-1);  
}

// O(2^n)
ll fib(ll x){

   if(x == 1 || x==2) return 1;
   return fib(x-1) + fib(x-2);

}

// O(p)
ll pwr(ll b, ll p){

    if(p==0) return 1;
    return b * pwr(b,p-1);

}

// O( log(p) )
ll Fpwr(ll b, ll p){
    if(p == 0) return 1; 
    ll res  = Fpwr(b, p/2);
    if(p&1) return  res * res * b; 
    else return res * res;
}

ll pwrmd(ll b,ll p){
   if(p==0) return 1;
   if(p==1) return b;
   ll ret = 1;
   ll res = pwrmd(b, p/2);
   if(p&1) ret = b%mod;
   ret = ret * res * res;
   return ret % mod;  
}

ll GCD(ll a, ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}

ll LCM(ll a, ll b){
   return a * (b/GCD(a,b));
}


int main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cout << GCD(24, 36) << endl;
   cout << LCM(24, 36) << endl;
}