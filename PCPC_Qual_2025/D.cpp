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
const int N = 1e2 + 5;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}
 
int t,n;

int freq[26];

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   int t, n, m; string s;
   cin >> t;
   while(t--){
    int ans = 0;
    vector<string> vec;
    cin >> n >> m;
    for0(i, n){ cin >> s; vec.push_back(s);}
    for(int i = 0; i < m; i++){
        vector<int> freq(26,0);
        for(auto e : vec){
            freq[e[i] - 'a']++;
        }
        ans+=*max_element(freq.begin(), freq.end());
        //for(auto e  : freq) cout << e << " ";
        //cout << "\n";
    }


    cout << ans << "\n";


   }
}