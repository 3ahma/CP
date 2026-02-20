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

int t,n,k;
string s;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> t;
   while(t--){
      int b = 0 , w = 0, maxi = LLONG_MIN, start = 0,end = 0,ans = 0;
      cin >> n >> k >> s;
      for(int i=0;i<n;i++){
        if(s[i]=='B'){
          b++;
          if(b > maxi){
             maxi = b;
             end = i;
             start = (end - maxi) + 1;
          }
        }
        else{
           b = 0; 
        }  
      }

      if(maxi >= k){
        cout << "0\n";
      }
      else if(maxi == LLONG_MIN){
        cout << k << "\n";
      }
      else{
        int target = abs(maxi-k),startans = 0,endans = 0,fs = 0,fe = 0;
        for(int i = start - 1 ; i >= 0 ; i--){
             if(target==0){
              fs = 1;
              break;
             }
             if(s[i] == 'W'){
               target--;
               startans++;
             }
             else{
              target--;
             }
        }
        
        target =  abs(maxi-k);

        for(int i = end + 1; i < n; i++){
             if(target==0){
              fe = 1;
              break;
             }
             if(s[i] == 'W'){
               target--;
               endans++;
             }
             else{
              target--;
             }
        }

        target = abs(maxi-k);

        for(int i = start - 1 ; i >= 0 ; i--){
             if(target==0){
              break;
             }
             if(s[i] == 'W'){
               target--;
               ans++;
             }
             else{
              target--;
             }
        }

        for(int i = end + 1; i < n; i++){
             if(target==0){
              break;
             }
             if(s[i] == 'W'){
               target--;
               ans++;
             }
             else{
              target--;
             }
        } 

        if(fe && fs){
          cout << "here1\n";
          ans = min({ans, startans, endans});
        }
        else if(fe){
          cout << "here2\n";
          cout << start << "  " << end;
          cout << ans << " " << endans << endl;
          ans = min({ans, endans});
        }
        else if(fs){
          cout << "here3\n";
          ans = min({ans,startans});
        }
        
        cout << ans << "\n";
      }
   }
     
}
