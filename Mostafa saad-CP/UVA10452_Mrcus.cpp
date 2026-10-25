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
 
using namespace std;
 
typedef long long ll;
#define int long long
const int N = 10;
const int M = 10;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

template <class T> int sz(const T &container) { return (int)container.size(); }


int reverseInteger(int n) {
        long long reversed_n = 0;
        
        while (n != 0) {
            int digit = n % 10;
            reversed_n = reversed_n * 10 + digit;
            n /= 10;
        }
        
        if (reversed_n > INT_MAX || reversed_n < INT_MIN) {
            return 0; 
        }
        
        return reversed_n;
}

bool valid(int i, int j, int n, int m) {
    return (i >= 0 && i < n) && (j >= 0 && j < m);
}
 
int q,n,m,k;
char arr[N][M];
int vis[N][M];


// Directions: right, up, left
int dx[3] = {0, -1, 0};
int dy[3] = {1, 0, -1};

bool in(char ch) {
    switch (ch) {
        case 'I': case 'E': case 'H': case 'O': case 'V': case 'A' : case '#':
            return true;
        default:
            return false;
    }
}

void bfs(int i, int j, vector<string> &ans){
    char end = arr[i][j];
    int r = i, c = j;
    while(end != '#'){
        for(int k =0; k < 3; k++){
            int new_r = r + dx[k]; 
            int new_c = c + dy[k]; 
            if(valid(new_r, new_c, n, m) && in(arr[new_r][new_c])  && !vis[new_r][new_c]){
                if(k==0)ans.push_back("right");
                else if(k==1)ans.push_back("forth");
                else ans.push_back("left");
                vis[r][c] = 1;
                r = new_r, c = new_c;
                end = arr[new_r][new_c];
            }    
        }

    } 
}


signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> q;
   while(q--){
    vector<string> ans;
     int start = -1,end = -1;
     cin >> n >> m;
     for0(i, n){
        for0(j, m){
            cin >> arr[i][j];
            vis[i][j] = 0;
            if(arr[i][j] == '@'){start = i, end = j;}
        }
     }
     bfs(start, end, ans);
     for(int i = 0; i < ans.size(); i++){
        if (i > 0) cout << " ";
        cout << ans[i];
     }
     cout << "\n";
   }
   
}