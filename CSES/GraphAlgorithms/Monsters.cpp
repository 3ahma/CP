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
const int N = 2e5 + 5;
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
char dir[4] = {'U', 'R', 'D', 'L'};
 
int q,n,m,k,t,l,r,a,b,d,u,v;
char c;
string s,s1,s2;
string arr[N];
vector<vector<int>> distm;
vector<vector<int>> dista;

queue<pair<int,int>> mq;

void step_back(int& curr_x, int& curr_y, char d) {
    if (d == 'U') {
        curr_x++;
    } else if (d == 'D') {
        curr_x--;
    } else if (d == 'L') {
        curr_y++;
    } else if (d == 'R') {
        curr_y--;
    }
}

bool isValid(int x, int y, int n, int m) {
    bool x_valid = (x >= 0 && x < n);
    
    bool y_valid = (y >= 0 && y < m);
    
    return x_valid && y_valid;
}

void bfsm(){
    while(!mq.empty()){
        int x = mq.front().first, y = mq.front().second;
        mq.pop();
        for0(i, 4){
            int nx = x + dx4[i], ny = y + dy4[i];
            if(isValid(nx,ny, n, m) && arr[nx][ny] != '#'){
                if(distm[nx][ny] > distm[x][y] + 1){
                    distm[nx][ny] = distm[x][y] + 1;
                    mq.push({nx, ny});
                }
            }
        }
    }
}

int possible = false, ex, ey;
void bfsa(int i, int j){
   queue<pair<int, int>> q;
   q.push({i, j});
   dista[i][j] = 0;
   while(!q.empty()){
      int x = q.front().first, y = q.front().second;
      q.pop();
      if (x == 0 || x == n - 1 || y == 0 || y == m - 1) {
            possible = true;
            ex = x;
            ey = y;
            return;
      }      
      for0(i,4){
        int nx = x + dx4[i], ny = y + dy4[i];
        if(isValid(nx, ny, n, m) && arr[nx][ny] != '#'){
            if(dista[x][y] + 1 < distm[nx][ny] && dista[nx][ny] == OO){
                dista[nx][ny] = dista[x][y] + 1;
                arr[nx][ny] = dir[i];
                q.push({nx,ny});
            }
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
   distm.assign(n, vector<int>(m, OO)); 
   dista.assign(n, vector<int>(m, OO));
   int start, end;
   for0(i, n){
     cin >> arr[i];
     for0(j,m){
       if(arr[i][j] == 'M'){
        mq.push({i, j});
        distm[i][j] = 0;
       }
       else if(arr[i][j] == 'A'){
        start = i, end = j;
       }
     }

   }

   bfsm();
   bfsa(start,end);
   if(possible){
    string ans = "";
    int currx = ex, curry = ey;
    while(currx != start || curry != end){
        ans+=arr[currx][curry];
        step_back(currx,curry, arr[currx][curry]);
    }
    reverse(all(ans));
    cout << "YES\n" << ans.size() << "\n" << ans << "\n";
   }
   else cout << "NO\n";

   
}