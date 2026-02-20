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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower);

using namespace std;

typedef long long ll;
#define int long long
const int N = 5e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N],pref[N];

int a[43];

int t,n;
string k,tmp;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   int ans = 0;
   cin >> n;
   for0(i, n){
     cin >> arr[i];
   }

   for0(i, n){
     if(arr[i] == 4){
        a[4]++;
        a[8]++;
     }
     else if(arr[i] == 8){
        if(a[8] > 0){ 
            a[8]--;
            a[15]++;
        }
        else ans++;
     }
     else if(arr[i] == 15){
        if(a[15] > 0){ 
            a[15]--;
            a[16]++;
        }
        else ans++;
     }
     else if(arr[i] == 16){
        if(a[16] > 0){ 
            a[16]--;
            a[23]++;
        }
        else ans++;
     }
     else if(arr[i] == 23){
        if(a[23] > 0){ 
            a[23]--;
            a[42]++;
        }
        else ans++;
     }
     else{
        if(a[42] > 0){ 
            a[42]--;
            a[4]--;
        }
        else ans++;
     }
   }

   int it = a[4]; 
   for(int i = 0; i < it; i++){
      if(a[8] > 0){
          ans += (a[8]*1);
          a[8] = 0;
      }
      else if(a[15] > 0){
          ans += (a[15]*2);
          a[15] = 0;        
      }
      else if(a[16] > 0){
          ans += (a[16]*3);
          a[16] = 0;
      }
      else if(a[23] > 0){
          ans += (a[23]*4);
          a[23] = 0;
      }
      else if(a[42] > 0){
          ans += (a[42]*5);
          a[42] = 0;
      }
   }

   cout << ans << endl;

}
