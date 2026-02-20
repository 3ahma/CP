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


int arr[N]; pair<int, int> arr2[N];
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

bool srt(const pair<int, int> &p1, const pair<int, int> &p2){
    if (p1.first == p2.first) return p1.second < p2.second;
    return p1.first < p2.first;
}

int t,q,n,m,l,r;
string s;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   int t;
   cin >> t;
   while (t--) {
       string s;
       cin >> s;
       int n = s.size();
       vector<pair<char, int>> v;
   
       for (int i = 1; i < n - 1; i++) {
           if ((s[0] <= s[n - 1] && s[0] <= s[i] && s[i] <= s[n - 1]) ||
               (s[0] > s[n - 1] && s[n - 1] <= s[i] && s[i] <= s[0])) {
               v.push_back({s[i], i + 1});
           }
       }
   
       sort(v.begin(), v.end());
       if (s[0] > s[n - 1]) reverse(v.begin(), v.end());
   
       vector<int> path = {1};
       for (auto p : v) path.push_back(p.second);
       path.push_back(n);
   
       cout << abs(s[0] - s[n - 1]) << " " << path.size() << "\n";
       for (int i : path) cout << i << " ";
       cout << "\n";
   }
   


}
