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
const int N = 1e4 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N], cnt[N];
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

int q, k, n, a, b;

bool can(int x){
   int rem,tmpn = n;
   rem = k - (a*x);
   tmpn-=x;

   if(rem%b==0){
      if((rem/b)-1 > tmpn){
        rem -= tmpn*b;        
        tmpn = 0;
      }
      else{
        tmpn -= (rem/b)-1;
        rem = b;
      }
   }
   else{
      if((rem/b) > tmpn){
        rem -= tmpn*b;
        tmpn = 0;
      }else{
        tmpn -= (rem/b);
        rem = rem%b;
      }  
   }

   if(tmpn == 0 && rem > 0) return true;
   else return false;
}

int Binary(){
    int l = 0, r = n,ans = -1;
    while(l <= r){
        int mid = (l+r)/2;
        if(can(mid)){
            ans = mid;
            l = mid + 1;
        }
        else r = mid - 1;
    }
    return ans;
}

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> q;
   int ans,tmpans;
   while(q--){
      cin >> k >> n >> a >> b;
      cout << Binary() << endl;      
   }

}
