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
const int N = 55;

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

bool srt(pair<pair<int, int>, int> &p1, pair<pair<int, int>, int> &p2){
    //return p1.first.second < p2.first.second;
    bool ret;
    if(p1.first.second >= p2.first.second){
        ret = false;
    }
    else ret =  true;
    
    return ret;
}


int q,n,m,x,y;
char s;
signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   scanf("%lld", &q);
   while(q--){
      scanf("%lld %lld", &n, &m);
      vector<pair<pair<int, int>, int>> vec;
      for(int i= 0; i < m; i++){
        scanf("%lld %lld", &x, &y);
        vec.push_back({{x,y}, i});
      }

      sort(vec.begin(), vec.end(), srt);
      int diff = m - 2 * n;

      for(int i = 0; i < diff; i++){
         vec.pop_back();
      }
      sort(vec.begin(), vec.end());
      int sum = 0;
      for(auto e : vec){
        sum += e.first.second;
      }

      printf("%lld\n", sum); 
      int p1 = 0, p2 = vec.size() - 1;
      while(true){
        printf("%lld %lld\n", vec[p1].second + 1, vec[p2].second + 1);
        if(p2 == p1 + 1) break;
        p2--;p1++;
      }
      
      printf("\n");
   }


}
