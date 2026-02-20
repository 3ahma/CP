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
const int N = 55;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

int q,n;
int arr[N];
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> q;
   while(q--){
      vector<pair<int, pair<int, int>>> vec;
      int k = 0;
      cin >> n;
      for0(i, n) cin >> arr[i];

      for0(i, n){
        int swp = 0,l = 0,r = 0;
        for(int j =0; j < i; j++){
           if(arr[j] > arr[i]){
            l = j;
            r = i;
            break;  
           }
        }
        for(int i = l; i < r; i++){
            if(i!=r-1)
              swap(arr[i], arr[r-1]);
        }
        swap(arr[r], arr[l]);
        if(l!=r){
          k++;
          vec.push_back({l, {r, r-l}});
        }
      }
      cout << k << "\n";
      for(auto e: vec){
        cout << e.first + 1<< " " << e.second.first + 1 << " " << e.second.second << "\n";
      }
   }

}
