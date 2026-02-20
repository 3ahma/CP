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
const int N = 4e5 + 5;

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

string a,s;
int q;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> q;
   while(q--){
      cin >> a >> s;
      string b;
      int ptr1 = a.size() - 1 , ptr2 = s.size() - 1;
      for(int i = 0; i < s.size(); i++){
        if(ptr1 != -1){
          int ss = s[ptr2] - '0', aa = a[ptr1] - '0';
          if(ss > aa){
             if(ss - aa > 9){
                ptr1 = 10;
                break;
             }
             b.push_back((ss - aa) + '0');
          }
          else if(ss < aa){
            ptr2--; i++;
            ss += (10 * (s[ptr2] - '0'));
            if(ss - aa > 9 || ss < aa){
                ptr1 = 10;
                break;
            }
            b.push_back((ss - aa) + '0');
          }
          else{
            b.push_back('0');
          }

          ptr1--;
          
        }
        else{
            b.push_back(s[ptr2]);
        }
        ptr2--;
      }
      
      if(ptr1 != -1){
        cout << "-1\n";
      }
      else{
       string ans = "";
       reverse(b.begin(), b.end());
       int i;
       for(i = 0; i < b.size(); i++){
          if(b[i] != '0'){
            break;
          }
       }

       for(i; i < b.size(); i++){
          ans.push_back(b[i]);
       }
       cout << ans << "\n";
      }
   }


}
