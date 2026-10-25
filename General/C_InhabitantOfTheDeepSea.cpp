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
 
int q,n,k;
int arr[N];
 
signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
 
   cin >> q;
   while (q--) {
     cin >> n >> k;
     for0(i, n) cin >>arr[i];
     int k1 = k - (k/2), k2 = k/2,ans = 0, ptr1 = 0, ptr2 = n-1;
     while(true){
        if((k1==0 && k2==0) || ( ((ptr2 == ptr1 + 1) || (ptr2 == ptr1)) && (arr[ptr1] ==0 && arr[ptr2] ==0))){
            break;
        }
        if(arr[ptr1] <= k1){
            ans++;
            k1-=arr[ptr1];
            arr[ptr1] = 0;
            if(ptr2!=ptr1 + 1 && ptr1 != ptr2){
              ptr1++;
            }
            else if(ptr2==ptr1 + 1){if(k2!=-1){k2+=k1;} k1 = -1;}
            else if(ptr2==ptr1) break;
        }
        else{
           arr[ptr1]-=k1;
           k1 = 0;
        }

        if(arr[ptr2] <= k2){
            ans++;
            k2-=arr[ptr2];
            arr[ptr2] = 0;
            if(ptr2!=ptr1 + 1 && ptr1 != ptr2)
              ptr2--;
            else if(ptr2==ptr1 + 1){if(k1!=-1){k1+=k2;} k2=-1;}
            else if(ptr2==ptr1) break;
        }
        else{
           arr[ptr2]-=k2;
           k2 = 0;
        }
     }
     cout << ans << "\n";
   }
}