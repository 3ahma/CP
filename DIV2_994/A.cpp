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
const int N = 1e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N],pref[N];

int t,n,k;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
    
     cin >> t;
     while(t--){
        cin >> n;
        int tz = 0,tnz = 0, myf = 0;
        int z = 0, nz = 0;
        for0(i,n){
          cin >> arr[i];
          if(arr[i]==0) z++;
          else nz++;
        }

        if(z==n){
           cout << "0\n"; 
        }
        else if(nz == n)  cout << "1\n";
        else{

            int cut = 0, cut2 = 0;
            int cntnz = 0,no_nz = 0;
            for(int i = 0 ; i < n; i++){
                if(arr[i]!=0){
                  if(no_nz){
                    myf = 1;
                  }  
                  cntnz++;
                }
                else if(arr[i]==0){
                    if(cntnz > 0){
                       no_nz = 1;
                    }
                }
            }

            if(myf) cout << "2\n";
            else cout << "1\n";
        }
     }


}
