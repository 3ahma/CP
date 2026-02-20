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
const int N = 55;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N];
vector<int>divs;

void GetDivs(int n){

 int i;
 for(i = 1; i * i < n; i++){
    if(!(n%i)){
        divs.push_back(i);
        divs.push_back(n/i);
    }
 }

 if(i*i==n){
   divs.push_back(i); 
 }  
    
}

int q,n;

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> q;
   while(q--){
       cin >> n;
       int flag = 1;
       int vis[n + 1] = {0};
 
       for0(i, n) cin >> arr[i];
       for0(i, n){
          if(arr[i] <= n){
            if(vis[arr[i]]){
                while(vis[arr[i]]){
                    arr[i] = arr[i] / 2;
                }
                if(arr[i] != 0){
                    vis[arr[i]] = 1;
                }
                else{
                    flag = 0;
                    break;
                }
            }
            vis[arr[i]] =  1;

          }
          else{
            while(arr[i] > n || vis[arr[i]]){
                arr[i] = arr[i] / 2;
            }

            if(!vis[arr[i]] && arr[i] != 0){
                vis[arr[i]]  = 1;  
            }
            else{
                flag = 0;
                break;
            }
          }
       }
       if(flag) cout << "yes\n";
       else cout << "no\n";
       
   }


}
