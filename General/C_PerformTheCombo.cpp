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
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

int q, k, n, m;
string s;
//vector<vector<int>> vec(N);
int M[N];
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> q;
   while(q--){
     
     vector<int> ans(26, 0);
     cin >> n >> m;
     vector<vector<int>> vec(n, vector<int>(26, 0));
     cin >> s;
     for0(i, m) cin >> M[i];

     for0(i, n){
        vec[i][s[i] - 97] = (i==0? ++vec[i][s[i] - 97] : vec[i-1][s[i] - 97] + 1);
        for0(j, 26){
            vec[i][j] += (i==0 || j == s[i] - 97? 0 : vec[i-1][j]);
        }
     }

     for0(i, m){

        for0(j, 26){        
            ans[j] += vec[M[i] - 1][j]; 
        }
     }
        for0(j, 26){        
            ans[j] += vec[n-1][j]; 
        }

     for(auto e : ans){
        cout << e << " ";
     }
     cout << "\n";
   }


}
