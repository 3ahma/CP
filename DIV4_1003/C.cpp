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

int q,n,m;
string s;
int arr[N];

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
    cin >> q;
    while(q--){
       stack<pair<int,int>> st;
       cin >> n >> m;
       for0(i ,n){
          cin >> arr[i];
       }
       cin >> m;
       int flag = 0;
       for0(i, n){
         if(st.empty()) st.push({arr[i], m - arr[i]});
         else{
            if(arr[i] < st.top().first && arr[i] < st.top().second){
                 if(m - arr[i] < st.top().first && m - arr[i] < st.top().second){
                    flag = 1;
                    break;
                 }
                 else{
                    st.push({LLONG_MAX, m - arr[i]});
                 } 
            }
            else{
                 if(m - arr[i] < st.top().first && m - arr[i] < st.top().second){
                    st.push({arr[i], LLONG_MAX});
                 }
                 else{
                    st.push({arr[i], m - arr[i]});
                 }                
            }
         }
       }

       if(flag) cout << "NO\n";
       else cout << "YES\n";


    }
   
}
