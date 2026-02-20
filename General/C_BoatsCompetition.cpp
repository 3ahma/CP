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
int arr[N], vis[N];

/*bool Binary(int idx,int val){
    int l = 0, r = n -1 , ans = 0;
    while(l <= r){
        int mid = (l+r)/2;
        if(arr[mid] == val && !vis[mid] && !vis[idx] && mid != idx){ ans = 1;vis[idx] = 1; vis[mid] = 1;break;}
        else if(arr[mid] > val) r = mid - 1;
        else l = mid + 1;
    }
    return ans;
}*/

bool Binary(int idx, int val){
    int l = 0, r = n - 1, ans = 0;
    
    while (l <= r) {
        int mid = (l + r) / 2;

        if (arr[mid] == val) {
            if (!vis[mid] && !vis[idx] && mid != idx) {
                ans = 1;
                vis[idx] = 1;
                vis[mid] = 1;
                break;
            }
            r = mid - 1;
        }
        else if (arr[mid] > val) {
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    
    return ans;
}





bool FindPair(int idx, int val) {
    for (int i = 0; i < n; i++) {
        if (i != idx && arr[i] == val && !vis[i] && !vis[idx]) {
            vis[idx] = vis[i] = true;
            return true;
        }
    }
    return false;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> q;
   while(q--){
     cin >> n;
     for0(i,n) cin >> arr[i];
     sort(arr, arr+n);
     int ans = LLONG_MIN;
     for(int i = 2; i <= 100; i++){
           memset(vis, 0, sizeof vis);
           int sum = 0;
           for0(j, n){
              int targ = i - arr[j];
              if(Binary(j, targ)/*FindPair(j, targ)*/){
                 sum++;
              }
           }
           ans = max(ans, sum);
     }
     cout << ans << "\n";
   }

}
