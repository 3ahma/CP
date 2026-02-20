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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower);

using namespace std;

typedef long long ll;
//#define int long long
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

bool cmp(const std::pair<int, int>& a, const std::pair<int, int>& b){
    return a.second > b.second;
}

int t,b,c,k,n;
map<int, int> mp;

signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
scanf("%d", &t);
while(t--){
    
    int sum = 0 ;
    scanf("%d %d", &n, &k);
    int arr[N] = {0};
    
    for0(i,k){
        scanf("%d %d", &b, &c);
        mp[b]+=c;
    }
    
    vector<pair<int, int>> vec(mp.begin(), mp.end()); 
    
    sort(vec.begin(), vec.end(), cmp);
     
    int it = n;
    for(auto e : vec){
        if(it>0){
         sum += e.second; it--;
        }
    } 
    
    printf("%d\n", sum);
    mp.clear(); vec.clear();
}

   
}
