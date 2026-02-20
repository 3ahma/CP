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
bool Prime[N];

// each vector in Pf will contain all prime factors of the i'th number
vector<int>Pf[N];

// each vector in D will contain all divisors of the i'th number
vector<int>D[N];

// this array will contain the least prime factor for each number, this will reduce memory 
int lpf[N];

vector<bool> isPrimev(N, 1); vector<int> primes;

ll Phi[N];

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

// First we added b to the mod to solve the negative r problem, but this addition caused a problem in the normal number 
// so we took the %b once again
ll FixMod(ll a, ll b){
    return ((a%b)+b)%b;
}

vector<int> GetDivisors1(int x){
 vector<int> divs;
 int i;
 for(i = 1; i < x; i++){
    if(!(x%i)){
        divs.push_back(i);
    }
 }
 divs.push_back(i);  
 return divs; 
}

vector<int> GetDivisors2(int x){
 vector<int> divs;
 int i;
 for(i = 1; i < x/2; i++){
    if(!(x%i)){
        divs.push_back(i);
    }
 }
 if(!(x%i)){
   divs.push_back(i); 
 } 
 divs.push_back(x);
 return divs; 
}

// in this function we didn't use sqrt function for two resons, the first we want to avoid using double domain, the second is that the sqrt function will be called each time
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

// get the multiples of x which are less than or equal n
vector<int> GetMultiples(int x, int n){
   vector<int> muls;
   for(int i = x; i <= n; i+=x) muls.push_back(i);
   return muls;
}

// O(sqrt(n)) --> works till 10^16
bool isPrime(int x){
    for(int i=2; i*i <= x; i++){
        if(x%i == 0) return false;
    }
    return true;
}

// O(sqrt(n)/2) --> works till 10^16
bool isPrime2(int x){
    if(x==1) return false;
    if(x!=2 && x%2==0) return false;
    for(int i=3; i*i <= x; i+=2){
        if(x%i == 0) return false;
    }
    return true;
}

void Seive1(){
   fill(Prime, Prime+N, true);
   Prime[0] = Prime[1] = false;  // we can start from Prime+2 in fill instead of this
   
   for(int i = 2; i * i < N ; i++){
      if(Prime[i])
        for(int m = 2*i ; m < N; m+=i) Prime[m] = false;
   }

}

// in this optimized seive function, we start deletin from the square of any prime
void Seive(){
   fill(Prime, Prime+N, true);
   Prime[0] = Prime[1] = false;  // we can start from Prime+2 in fill instead of this
   // put ll i instead of int i to avoid overflow
   for(int i = 2; i * i < N ; i++){
      if(Prime[i])
        for(int m = i*i ; m < N; m+=i) Prime[m] = false;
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

vector<int> getPrimeFactors(ll x){
    
    vector<int> PF;
    for(int i = 2; i<=x ; i++){
        while(x%i==0){
            x/=i;
            PF.push_back(i);
        }
    } 

    return PF;
}

// This function is O(sqrt(n)) in worst case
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

// This Seive is O(n)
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


int main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   //cout << FixMod(1,5) << endl;
  // cout << FixMod(-1,5) << endl;  
   vector <int> vec = GetDivisors1(36);
   vector <int> vec2 = GetDivisors2(36);
   vector <int> vec3 = GetDivisors3(36);

   PrintVec(vec);
   PrintVec(GetDivisors1(36));
   PrintVec(GetDivisors3(36));
   PrintVec(GetDivisors3(36));
   cout << isPrime(7) << endl;

   // This approach takes more memory than isPrime()  
   if( GetDivisors3(7).size() == 2 ) cout << "YES" << endl;
   else cout << "NO" << endl; 
    
   vector<pair<int,int>> vecc = getPrimeFactors_withpower(7);
   for(auto e: vecc) cout << e.first << " " << e.second << endl;


}