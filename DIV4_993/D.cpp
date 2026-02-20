#include<bits/stdc++.h>

#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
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
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int t,n, inp;

string s;

signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> t;
   while(t--){
     vector<int> a,b, valid;
     cin >> n;
     int appeara[n+1] = {0}, appearb[n+1] = {0};

     for0(i,n){
        cin >> inp;
        a.push_back(inp);
        appeara[inp] = 1;
     }
      
     for(int i = 1; i <= n;i++){
        if(!appeara[i]){
            valid.push_back(i);
        }
     } 


     for(int i = 0 ; i < n; i++){
         if(!appearb[a[i]]){
            b.push_back(a[i]);
            appearb[a[i]] = 1;
         } 
     }

     int rem = a.size() - b.size();
     for(auto e: valid){
        if(rem == 0) break;
        b.push_back(e);
        rem--;
     }

    for(auto e : b){
        cout << e << " ";
    }
    cout << endl;

   }
   
}
