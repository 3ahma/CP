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

int q, idx, n, m;
string s;

bool can(int num){
   int flag = 1;
   int n = s.size();
   for(int i = -1; i < n; i++){
      if((i!=-1 && s[i] == 'R')){
         if(i+num < s.size() && s[i+num] == 'L'){cout << "hin\n"; flag = 0; break;}
      }
      else if(i==-1){
        if(i+num < s.size() && s[i+num] == 'L' && i+num < idx){cout << "thr\n"; flag = 0; break;} 
      }
   }
   if(flag) return true;
   else return false;
}

int Binary(){
   int l = 1, r = 2e5, ans = -1;
   while(l <= r){
      int mid = (l+r)/2;
      if(can(mid)){
        ans = mid;
        r = mid - 1;
      }
      else l = mid + 1;
   }
   return ans;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> q;
   while(q--){
       cin >> s;
       for0(i, s.size()) if(s[i]=='R'){idx = i; break;} 
       cout << idx << endl;
       cout << can(3) << endl;
       //cout << Binary() << endl; 
   } 


}
