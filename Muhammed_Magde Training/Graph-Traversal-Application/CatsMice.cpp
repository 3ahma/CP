#include<bits/stdc++.h>

#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
#define for1(i,n) for(int i=1;i<n;i++)
#define for1e(i,n) for(int i=1;i<=n;i++)
#define for2(i,n) for(int i=2;i<n;i++)
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define ON(n,k) ((n) | (1<<(k)))
#define OFF(n,k) ((n) & ~(1<<(k)))
#define IsOn(n,k) ( ((n) >> (k)) & 1)

using namespace std;

typedef long long ll;
//#define int long long
const int N = 1e3 + 3, M = 1e3 + 3;
const int OO = 0x3f3f3f3f;
const int NOT_COLORED = 0, RED = 1, BLUE = 2;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,m,mR,mC;
char grid[N][M];
int Catdis[N][M];
int Mousedis[N][M];
pair<int,int> Parent[N][M];
pair<int, int> exitt;

int Mr[4] = {1, -1, 0, 0};
int Mc[4] = {0, 0, 1, -1};

bool isValid(int r, int c) {
  return r < n&& r >= 0 && c < m&& c >= 0;
}


void BFSCats(){
    memset(Catdis, OO, sizeof Catdis);   
    queue< pair<int, int> > cats;

    for(int i = 0; i<n; i++){ 
       for(int j =0; j<m; j++){
        if(grid[i][j] == 'C'){ 
            cats.push({i,j});
            Catdis[i][j] = 0;
        }
       }
    }
    
    while(!cats.empty()){
       pair<int ,int> u = cats.front();
       cats.pop();
       for(int k = 0; k < 4; k++){
        int nr = u.first +Mr[k]; int nc = u.second + Mc[k];
        if(isValid(nr,nc) && Catdis[nr][nc] == OO && grid[nr][nc] != '#'){ /*nr >= 0 && nr < n && nc >= 0 && nc < m*/
            Catdis[nr][nc] = Catdis[u.first][u.second] + 1;
            cats.push({nr,nc});
        }
       }       

    }
 
}

bool BFSMouse(int mR, int mC){
    memset(Mousedis, OO, sizeof Mousedis);   
    queue< pair<int, int> > mouse;
    Mousedis[mR][mC] = 0;
    mouse.push({mR, mC});
    
    while(!mouse.empty()){
       pair<int ,int> u = mouse.front();
       mouse.pop();
       for(int k = 0; k < 4; k++){
        int nr = u.first + Mr[k]; 
        int nc = u.second + Mc[k];
        if(isValid(nr,nc) && Mousedis[nr][nc] == OO && grid[nr][nc] != '#' && Catdis[nr][nc] > Mousedis[u.first][u.second] + 1){
            if(grid[nr][nc] == 'E'){
                exitt = {nr,nc};
                Parent[nr][nc] = {u.first, u.second}; 
                return true;
            }
            Mousedis[nr][nc] = Mousedis[u.first][u.second] + 1;
            mouse.push({nr,nc});
            Parent[nr][nc] = {u.first, u.second};
        }
       }       
    }
   return false;
}

void PrintPath(int r, int c){
    if(r == mR && c == mC){
        printf("%d %d\n", mR, mC);
        return;
    }
    PrintPath(Parent[r][c].first, Parent[r][c].second);
    printf("%d %d\n", r, c);
}

int main(){
  Fast
  #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
  #endif
  scanf("%d %d", &n, &m);
  for(int i=0;i<n;i++){
    scanf("%s", grid[i]);
    for(int j = 0;j<m;j++){
        if(grid[i][j] == 'M'){
            mR = i;
            mC = j;
        }
    }
  }
  BFSCats();
  puts(BFSMouse(mR, mC)? "YES" : "NO");
  PrintPath(exitt.first, exitt.second);
  return 0;
}