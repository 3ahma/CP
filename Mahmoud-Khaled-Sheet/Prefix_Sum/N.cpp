#include<bits/stdc++.h>
#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
#define for1(i,n) for(int i=1;i<n;i++)
#define for1e(i,n) for(int i=1;i<=n;i++)
#define for0e(i,n) for(int i=0;i<=n;i++)
#define for2(i,n) for(int i=2;i<n;i++)
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define ON(n,k) ((n) | (1<<(k)))
#define OFF(n,k) ((n) & ~(1<<(k)))
#define IsOn(n,k) ( ((n) >> (k)) & 1)
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower)

using namespace std;

#define int long long

const int N = 1e5 + 5;
int arr[N],prefix[N];
int n,l,r,q;
string s;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> s >> n;
   for(int i = 0;i<s.size();i++){
     if(i+1 <= s.size() - 1 && s[i] == s[i+1]){if(i!=0)prefix[i] += prefix[i-1] + 1; else prefix[i] += 1;}
     else prefix[i] += prefix[i-1];
   }
   for0(i,n){
    cin >> l >> r;
    if(l > 1){cout << prefix[r-2] - prefix[l-2] << endl;}
    else cout << prefix[r-2]<< endl;  
   }
   return 0;
}