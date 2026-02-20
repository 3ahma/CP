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

int q,n;
int arr[N],freq[N];
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> q;
   while(q--){
    cin >> n;
    for0(i, n){
        cin >> arr[i];
        freq[i] = 0;
    }
    freq[n] = 0;

    for0(i,n){
        
        if(i==0){
            if(arr[i+1] != arr[i]){
                freq[arr[i]]++;
            }
        }
        else{
           

           if(i == n-1){
              if(!freq[arr[i]]){
                if(arr[i-1] != arr[i]) freq[arr[i]]++;
              }
           }
           else{
              if(freq[arr[i]]){
                if(arr[i+1] != arr[i]){
                    freq[arr[i]]++;
                }                 
              }
              else{
                if(arr[i+1] != arr[i]){ freq[arr[i]]++;}
                if(arr[i-1] != arr[i]){ freq[arr[i]]++;}                
              }
           }  
              
        }

    }

    int ans = LLONG_MAX;
    for0e(i, n){
        if(freq[i] > 0){
            ans = min(ans, freq[i]);
        }
    }

    if(ans == LLONG_MAX || n == 1) cout << "0\n"; 
    else cout << ans << "\n";
    
   }

}
