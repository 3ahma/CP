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

using namespace std;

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


 
typedef long long ll;
#define int long long
#define point complex<double>
#define pi acos(-1)
const int N = 2e3 + 5;
const int OO = 0x3f3f3f3f;
const int OOL = 0x3f3f3f3f3f3f3f3fLL;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

template <class T> int sz(const T &container) { return (int)container.size(); }

int dx3[3] = {0, -1, 0};
int dy3[3] = {1, 0, -1};

int dx4[4] = {-1, 0, 1, 0};
int dy4[4] = {0, 1, 0, -1};
 
int q,n,m,k,t,l,r,a,b,d,u,v;
char c;
string s,s1,s2;
char arr[N][N];
bool vis[N][N];
bool isValid(int x, int y, int n, int m) {
    bool x_valid = (x >= 0 && x < n);
    
    bool y_valid = (y >= 0 && y < m);
    
    return x_valid && y_valid;
}

char getDirection(int index) {
    char directions[4] = {'U', 'R', 'D', 'L'};
    
    return directions[index];
}

void ReverseDir(char dir, int& x, int& y) {
    if (dir == 'U') {
        x++;
    } 
    else if (dir == 'D') {
        x--;
    } 
    else if (dir == 'L') {
        y++;
    } 
    else if (dir == 'R') {
        y--;
    }
}

string ans = "";
void bfs(int i, int j){
    queue<pair<int,int>> q;
    q.push({i, j});
    while(!q.empty()){
        auto [curri, currj] = q.front();
        q.pop();
        for0(k, 4){
            int new_x = curri + dx4[k];
            int new_y = currj + dy4[k];
            if(isValid(new_x, new_y, n, m) && arr[new_x][new_y] == '.'){
                q.push({new_x, new_y});
                arr[new_x][new_y] = getDirection(k);
            }
            else if(isValid(new_x, new_y, n, m) && arr[new_x][new_y] == 'B'){
                arr[new_x][new_y] = getDirection(k);

                int rev_x = new_x, rev_y = new_y;
                while(arr[rev_x][rev_y] != 'A'){
                    char dir = arr[rev_x][rev_y];
                    ans+= dir;
                    ReverseDir(dir, rev_x, rev_y);
                }
                reverse(ans.begin(), ans.end());
                return;
                // reached_end i want to break and traverse the directions back and
                // negate the direction in the cell and store it in the ans string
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

   cin >> n >> m;
   int starti,startj;
   for0(i, n){
     for0(j, m){
        cin >> arr[i][j];
        if(arr[i][j] == 'A'){starti = i;startj = j;}
     }
    }

    bfs(starti, startj);
    if(ans.empty()) cout << "NO\n";
    else{
        cout << "YES" << "\n" << ans.size() << "\n" << ans;
    }

}