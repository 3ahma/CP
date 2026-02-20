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
const int N = 55;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

ll fact(ll x){
    if(x == 1) return 1;
    return x * fact(x-1);  
}

int q,n,d;
string s;
int arr[N],pref1[1005],suff1[1005],pref0[1005],suff0[1005];

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   


   string arr[] = {"Ahmad", "Moaid"};

   srand(time(0));
   int randi = rand() % 2;

   cout << arr[randi] << "\n";

  /* cin >>q;
   while(q--){
       cin >> s;
       int ans = 0;
       for(int i =0; i < s.length(); i++){
          if(i==0){
            if(s[i] == '0') pref1[i] = 1;
            else pref1[i] = 0;
          }
          else if(s[i] == '0'){
            pref1[i] = pref1[i-1] + 1;
          }
          else{
            pref1[i] = pref1[i-1];
          }
       }

       for(int i =s.length() - 1; i >= 0 ; i--){
          if(i==s.length() - 1){
            if(s[i] == '0') suff1[i] = 1;
            else suff1[i] = 0;
          }
          else if(s[i] == '0'){
            suff1[i] = suff1[i+1] + 1;
          }
          else{
            suff1[i] = suff1[i+1];
          }
       }
       
       for0(i,s.length()){
          if(pref1[i] > 0 && suff1[i] > 0 && s[i]=='1'){
            ans++;
            s[i] = '0';
          }
       }

       for(int i =0; i < s.length(); i++){
        if(i==0){
          if(s[i] == '1') pref0[i] = 1;
          else pref0[i] = 0;
        }
        else if(s[i] == '1'){
          pref0[i] = pref0[i-1] + 1;
        }
        else{
          pref0[i] = pref0[i-1];
        }
     }

     for(int i =s.length() - 1; i >= 0 ; i--){
        if(i==s.length() - 1){
          if(s[i] == '1') suff0[i] = 1;
          else suff0[i] = 0;
        }
        else if(s[i] == '1'){
          suff0[i] = suff0[i+1] + 1;
        }
        else{
          suff0[i] = suff0[i+1];
        }
     }

     for0(i,s.length()){
        if(pref0[i] > 0 && suff0[i] > 0 && s[i]=='0'){
          ans++;
        }
     }

     cout << ans << "\n";   
        

   }*/
}
