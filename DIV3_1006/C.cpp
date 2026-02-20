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
const int N = 2003;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}
int q, n; int arr[N];

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> q;
   while(q--){
     cin >> n;
     for0(i, n) cin >> arr[i];
     int maxi = LLONG_MIN, curr = -1, end = -1;
     for0(i, n){
        int sum = 0, endd = -1;
        int j;
        for(j = i + 1; j < n; j++){
            if(arr[i] > arr[j]){
                if(sum + 1  > sum){sum++; endd = j;}  
            }
            else if(arr[i] < arr[j]){
                sum--;
            }

            if(sum > maxi){
              // cout << "i am heree" << i << "\n";
                maxi = sum;
                curr = i;
                end = endd;
            }
        }
     //  cout << "arr[i]: " << arr[i] << " sum: " << sum << " curr: " << curr << " end: " << end << endl;
     }
     if(end == -1) cout << "1 1\n";
     else
     cout << curr + 1<< " " << end +1 << endl;
   }

}
