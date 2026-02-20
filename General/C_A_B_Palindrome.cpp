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

int q,a,b;
string s;
int arr[N],freq[N];
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> q;
   while(q--){
     cin >> a >> b;
     cin >> s;
     for0(i, s.length()){
        if(s[i] == '0') a--;
        else if(s[i] == '1') b--;
     }
     
     int p2 = s.length() - 1;
     for(int i = 0 ; i < s.length(); i++){
          if(s[i] == '0' && s[p2] =='?'){
             s[p2] = '0';
             a--;
          }
          else if(s[i] == '1' && s[p2] =='?'){
            s[p2] = '1';
            b--;
          }
          else if(s[i] == '?' && s[p2] =='0'){
            s[i] = '0';
            a--;
          }
          else if(s[i] == '?' && s[p2] =='1'){
            s[i] = '1';
            b--;
          }
          p2--;
     }
     int p1 = 0,flag = 1;
     p2=s.length() - 1;

     while(p2 >= p1){
        if(p2==p1){
            if(s[p1] == '?'){
                if(b==1 && a==0){
                    s[p1] = '1';
                    b--;
                }
                else if(a==1 && b==0){
                    s[p1] = '0';
                    a--;
                }
                else{
                   flag = 0;
                   break;
                }
            }
            else{
                if(a!=0 && b!=0){
                    flag = 0;
                    break;
                }
            }
        }
        else{
        if(s[p1] == s[p2] && s[p1] != '?'){p2--;p1++; continue;}
        else if(s[p1] == s[p2] && s[p1] == '?'){
            if(a>=2){
                s[p1] = '0';
                s[p2] = '0';
                a-=2;
            }
            else if(b>=2){
                s[p1] = '1';
                s[p2] = '1';
                b-=2;
            }
            else{
                flag = 0;
                break;
            }
        }
        else if(s[p1] == '0' && s[p2] == '1' || s[p1] == '1' && s[p2] == '0'){
            flag = 0;
            break;
        }
    }
        p2--; p1++;
     }

     if(flag && b==0 && a==0) cout << s << "\n";
     else cout << "-1\n";
   }

}
