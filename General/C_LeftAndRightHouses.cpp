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
const int N = 3e5 + 5;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}
 
int q,n;
char arr[N];
 
signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
 
   cin >> q;
while (q--) {
        cin >> n;
        vector<pair<int,int>> pref(n, {0,0}), suff(n, {0,0});
 
        for (int i = 0; i < n; i++) cin >> arr[i];
 
        for (int i = 0; i < n; i++) {
            if (arr[i] == '0') {
                pref[i] = (i == 0) ? pair<int,int>{1,0}
                                   : pair<int,int>{pref[i-1].first + 1, pref[i-1].second};
            } else {
                pref[i] = (i == 0) ? pair<int,int>{0,1}
                                   : pair<int,int>{pref[i-1].first, pref[i-1].second + 1};
            }
        }
 
        for (int i = n - 1; i >= 0; i--) {
            if (arr[i] == '0') {
                suff[i] = (i == n - 1) ? pair<int,int>{1,0}
                                       : pair<int,int>{suff[i+1].first + 1, suff[i+1].second};
            } else {
                suff[i] = (i == n - 1) ? pair<int,int>{0,1}
                                       : pair<int,int>{suff[i+1].first, suff[i+1].second + 1};
            }
        }
 
        int ans = -1;
 
        int suml = 0, sumr = n;
        int leftZeros = 0, rightOnes = suff[0].second;
 
        if (leftZeros >= (suml + 1) / 2 && rightOnes >= (sumr + 1) / 2) {
            ans = 0;
        }
 
        for (int i = 0; i < n; i++) {
            suml = i + 1;
            sumr = n - suml;
 
            leftZeros = pref[i].first;
            rightOnes = (i + 1 < n ? suff[i + 1].second : 0);
 
            if (leftZeros >= (suml + 1) / 2 && rightOnes >= (sumr + 1) / 2) {
                int cur = i + 1;
                if (ans == -1 || abs(n - 2 * cur) < abs(n - 2 * ans)) {
                    ans = cur;
                }
            }
        }
 
        cout << ans << "\n";
    }
}