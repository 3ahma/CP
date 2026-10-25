/*
  ______ _             _       _                       _  _____ _____  
 |  ____| |           (_)     | |                     | |/ ____|  __ \ 
 | |__  | | _ __  __ _ _  ___ | |                ___  | | |    | |__) |
 |  __| | || '__|/ _` | |/ _ \| |               / _ \ | | |    |  ___/ 
 | |____| || |  | (_| | | (_) | |___   ______  |  __/ | | |____| |     
 |______|_||_|   \__,_| |\___/|_____| |______|  \___|_|_|\_____|_|     
                     _/ |                                       
                    |__/                                        

    Author : Ahmad Hussin
    A.K.A  : Elrajol_elCP
*/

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
#define msb(n) 31 - __builtin_clz(n)


using namespace std;
 
typedef long long ll;
#define int long long
#define point complex<double>
#define pi acos(-1)
const int N = 2e5 + 5;
const int OO = 0x3f3f3f3f;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

template <class T> int sz(const T &container) { return (int)container.size(); }

int dx[3] = {0, -1, 0};
int dy[3] = {1, 0, -1};
 
int q,n,m,k,t,l,r,a,b;
char c;
string s,s1,s2;
int arr[N];

char get_digit(char c) {
    if (c == 'i' || c == 'j') return '1';
    if (c >= 'a' && c <= 'c') return '2';
    if (c >= 'd' && c <= 'f') return '3';
    if (c >= 'g' && c <= 'h') return '4';
    if (c == 'k' || c == 'l') return '5';
    if (c >= 'm' && c <= 'n') return '6';
    if (c == 'p' || c == 'r' || c == 's') return '7';
    if (c >= 't' && c <= 'v') return '8';
    if (c >= 'w' && c <= 'y') return '9';
    if (c == 'o' || c == 'q' || c == 'z') return '0';
    return '?';
}

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   while(cin >> s && s!= "-1"){
     cin >> t;

     vector<pair<string, string>> dict(t);
     for0(i,t){ 
        cin >> dict[i].first;
        dict[i].second = "";
        for(auto e : dict[i].first){
            dict[i].second+=get_digit(e);
        }
     }

     int len = s.length();

     vector<int> dp(len+1, OO);

     vector<int> word_used(len+1, -1);
     
     vector<int> prev_state(len+1, -1);

     dp[0] = 0;

     for(int i = 0; i < len; i++){
        if(dp[i] == OO) continue;

        for(int j = 0; j < t; j++){
            int word_lenght = dict[j].second.length();

            if(i + word_lenght <= len){
                if(s.substr(i, word_lenght) == dict[j].second){
                    if(dp[i] + 1 < dp[i+word_lenght]){
                        dp[i+word_lenght] = dp[i] + 1;
                        word_used[i+word_lenght] = j;
                        prev_state[i+word_lenght] = i;
                    }
                }
            }

        }
     }

     if(dp[len] == OO) cout << "No solution.\n";
     else{
        vector<string> ans;
        int curr = len;
        while(curr > 0){
            ans.push_back(dict[word_used[curr]].first);
            curr = prev_state[curr];
        }
        reverse(all(ans));

        for0(i, ans.size()){
            cout << ans[i] << (i==ans.size() - 1 ? "" : " ");
        }
        cout << "\n";
     } 



   }
   
}