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
const int NO_Solution = 0, Solution = 1, MORE_Solutions = 2;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,m,d,u;

vector<int> adjlist[N];
bool visited[N];
int longnode; int longdist;

void DFS(int u, int dist){
   visited[u] = true;
   for(auto v: adjlist[u]){
       if(!visited[v]){ 
        DFS(v, dist+1);
       }
   }
   if(dist > longdist){
     longdist = dist;
     longnode = u;
   }
}

int main(){
  Fast
  #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
  #endif

  int start;
  scanf("%d %d", &n, &m);
  for(int i =0; i < m; i++){
    scanf("%d %d", &d, &u);
    adjlist[d].push_back(u);
    adjlist[u].push_back(d);
    start = u;
  }
  
  DFS(start, 0);
  memset(visited, 0, sizeof visited);
  DFS(longnode, 0);
  cout << longnode << " " << longdist << endl;
  return 0;
}