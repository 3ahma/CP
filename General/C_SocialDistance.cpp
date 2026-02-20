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
     cin >> n >> k >> s;
     int sz = s.length();
     pair<int, int> p = {-1, -1};
     int ans = 0,len;
     for0(i, sz){

        if(s[i] == '0'){
            p.first = i;
            while(s[i] == '0'){
                i++;
            }
            p.second = i - 1;
            if(p.first == 0 && p.second == sz-1){
               ans+= (sz+k) / (k+1); 
            } 
            else if(p.first == 0 || p.second == sz-1){
               len = (p.second - p.first)+1;
               len-=k;
               ans+= (len+k) / (k+1);   
            }
            else{
                len = (p.second - p.first)+1;
                len-=2*k;
                ans+= (len+k) / (k+1); 
            }
        }
     }
     cout << ans << "\n";
   } 
   

}
