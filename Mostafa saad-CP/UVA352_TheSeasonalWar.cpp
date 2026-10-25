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
const int N = 30;
 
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

 
int q,n,k;
int arr[N];
char mat[N][N];
int vis[N][N];
int cnt = 0;
bool valid(int i, int j){
    return (i<n && i >= 0) && (j < n && j >= 0);
}
void dfs(int i, int j){
    
    if(valid(i,j)&&!vis[i][j] && mat[i][j] == '1'){
        vis[i][j] = true;
        dfs(i+1, j);
        dfs(i-1, j);
        dfs(i, j+1);
        dfs(i, j-1);
        dfs(i-1, j-1);
        dfs(i-1, j+1);
        dfs(i+1, j-1);
        dfs(i+1, j+1);
    }
}

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   //cin >> q;
   int id = 0;
   while(cin >> n){
     id++;
     cnt = 0;

     for0(i, n){
        for0(j, n){
            cin >> mat[i][j];
            vis[i][j] = 0;
        }
     }
     for0(i, n){
        for0(j, n){
            if(!vis[i][j] && mat[i][j] == '1'){
                dfs(i,j);
                cnt++;
            }
        }
     }
     
     cout << "Image number " << id << " contains " << cnt << " war eagles." << "\n";
     
   }
}