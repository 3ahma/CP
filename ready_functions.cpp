#include <bits/stdc++.h>

using namespace std; 

typedef long long ll;
//#define int long long
const int N = 1e6 + 6;
const int mod = 1e9 + 7;
bool Prime[N];

// each vector in Pf will contain all prime factors of the i'th number
vector<int>Pf[N];

// each vector in D will contain all divisors of the i'th number
vector<int>D[N];

// this array will contain the least prime factor for each number, this will reduce memory 
int lpf[N];

vector<bool> isPrimev(N, 1); vector<int> primes;

ll Phi[N];

ll FixMod(ll a, ll b){
    return ((a%b)+b)%b;
}

vector<int> GetDivisors3(int x){
 vector<int> divs;
 int i;
 for(i = 1; i * i < x; i++){
    if(!(x%i)){
        divs.push_back(i);
        divs.push_back(x/i);
    }
 }
 if(!(x%i)){
   divs.push_back(i); 
 }  
 return divs; 
}

vector<int> GetMultiples(int x, int n){
   vector<int> muls;
   for(int i = x; i <= n; i+=x) muls.push_back(i);
   return muls;
}

bool isPrime2(int x){
    if(x==1) return false;
    if(x!=2 && x%2==0) return false;
    for(int i=3; i*i <= x; i+=2){
        if(x%i == 0) return false;
    }
    return true;
}

void linear_seive(){
    isPrimev[0] = isPrimev[1] = 0;
    for(int i = 2; i < N; i++){
        if(isPrimev[i]) primes.push_back(i);
        for(auto it : primes){
            if(it*i >= N) break;
            isPrimev[it * i] = 0;
            if(i%it==0) break;
        } 
    }
}

void Seive_Vector(){
   for(int i = 2; i < N; i++){
     if(Pf[i].empty()){
        for(int o = i; o < N; o+=i){
            Pf[o].push_back(i);
        }
     }
   }
}

void Devisors_Vector(){
   for(int i = 1; i < N; i++){
        for(int o = i; o < N; o+=i){
            D[o].push_back(i);
        }
   }
}

void Seive_lpf(){
   for(int i = 2; i < N; i++){
    if(lpf[i] == 0){
        // here we can start o from i*i
        // lpf[i] = i --> if you want to use o = i*i uncomment this
        for(int o = i; o < N; o+=i){
            if(lpf[o] == 0) lpf[o] = i;
        }
    }
   }  
}

vector<int> getPrimeFactors2(ll x){
    
    vector<int> PF;
    for(int i = 2; i*i <= x ; i++){
        while(x%i==0){
            x/=i;
            PF.push_back(i);
        }
    }

    if(x > 1) PF.push_back(x);
    return PF;
}

vector<pair<int,int>> getPrimeFactors_withpower(ll x){
    
    vector<pair<int,int>> PF;
    for(int i = 2; i*i <= x ; i++){
        int e = 0; 
        while(x%i==0){
            x/=i;
            e++;
        }
        if(e > 0) PF.push_back({i, e});
    }

    if(x > 1) PF.push_back({x, 1});
    return PF;
}

ll powermod(ll a, ll b){
   ll ans = 1;
   a = a % mod;
   if(a == 0) return 0;
   while(b > 0){
      if(b&1){
        ans  = (ans*a)%mod;
      }
      a = (a*a)%mod;
      b >>= 1;
   }    
   return ans;
}

ll add(ll a, ll b){
    return ((a%mod) + (b%mod))%mod;
}

ll mul(ll a, ll b){
    return ((a%mod) * (b%mod))%mod;
}

ll sub(ll a, ll b){
    return ((((a%mod) - (b%mod))%mod) + mod)%mod;
}

ll div(ll a, ll b){
  return mul(a, powermod(b, mod - 2));
}

ll LCM (ll a, ll b){
    // return (a*b) / __gcd(a,b); // this may overflow
    return a * (b / __gcd(a,b)); // this will avoid overflow, but we can't always use this trick if the second number doesn't divide b, but in this case we are dividing on the gcd 
}

ll phi(ll n){
    ll ret = n; 
    for(ll i = 2; i*i <= n; i++){
        if(n%i==0){
            while(n%i==0) n/=i;
            ret-=ret/i;
        } 
    }
    if(n > 1) ret-=ret/n;
    return ret;
}

void phi_seive(){
    for(int i =0 ; i < N; i++){
        Phi[i] = i;
    }
    for(int i = 2; i < N ; i++){
        if(Phi[i] == i){
           for(int o = i; o < N; o+=i){
              Phi[o]-= Phi[o]/i;
           }
        }
    }
}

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

ll fact(ll x){
    if(x == 1) return 1;
    return x * fact(x-1);  
}
