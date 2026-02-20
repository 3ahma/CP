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

int q, k, n, a, b;
char c;

pair<char, int> arr[N];
char del[N];
int found[26];

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
  cin >> n >> k;
  for0(i, n){
     cin >> c;
     arr[i].first = c; arr[i].second = i;
  }
  
  int overall = ( n * (n+1) ) / 2;

  for0(i, k){
     cin >> c; 
     found[(c) - 97] = 1;
  }

  int sub = 0; 
  for0(i, n){
    if(!found[arr[i].first - 97]){
        int b = arr[i].second - sub, a = (n-1-i);
        sub = arr[i].second + 1; 
        overall -= (b * (1 + a)) + a + 1;
    }
  }

  cout << overall << endl;

}
