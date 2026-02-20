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
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N],pref[N];

int t,n;
string k,tmp;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   int inc = 0;
   cin >> n;
   for0(i,n){
     cin >> arr[i];
   }
   string ans;
   int l = 0, r = n-1, curr = -1, cnt = 0;
   while(true){
      if(curr==-1){

        if(arr[l] < arr[r]){
            ans.push_back('L');
            curr = arr[l];
            l++;
            cnt++;    
        }
        else{
            ans.push_back('R');
            curr = arr[r];
            r--;
            cnt++;
        }

      }
      else{

        if(arr[l] > curr &&  arr[r] < curr){
            ans.push_back('L');
            curr = arr[l];
            l++;
            cnt++;    
        }
        else if(arr[l] < curr &&  arr[r] > curr) {
            ans.push_back('R');
            curr = arr[r];
            r--;
            cnt++;
        }
        else if(arr[l] > curr &&  arr[r] > curr){
            if(arr[l] < arr[r]){
             ans.push_back('L');
             curr = arr[l];
             l++;
             cnt++;                
            }
            else{
              //cout << 'R';
              ans.push_back('R');
              curr = arr[r];
              r--;
              cnt++;                
            }
        }
        else break;

      }
   }
   cout << cnt << "\n";
   cout << ans;
   cout << "\n";


}
