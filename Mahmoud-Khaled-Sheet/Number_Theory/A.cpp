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

using namespace std;

typedef long long ll;
#define int long long
const int N = 1e6 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,k,flag,sqrtn,ekhteraa;
vector<int> Divs;
int pushed[N];
int smallest = LLONG_MAX;
void GetDivisors(int x){

    int i;
    for(i = 1; i * i < n ; i++){  
        if(x%i == 0){
            //pushed[i] = i;
            Divs.push_back(i);
            if(x/i != sqrtn){
             // pushed[(2*(sqrtn)) - i] = x/i;
              Divs.push_back(x/i);
            }
        } 
    }
    
    if(x%i==0){
     // pushed[i] = i;
      Divs.push_back(i);
    }
} 


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   scanf("%lld %lld",&n, &k);

   int i;
   for(i = 1; i * i < n; i++){}
   sqrtn = i;

   GetDivisors(n);
   //cout << "sz: " << Divs.size() << endl;
   sort(Divs.begin(), Divs.end());
   if(k > Divs.size()) printf("-1");
   else
    printf("%lld\n", Divs[k-1]);
}