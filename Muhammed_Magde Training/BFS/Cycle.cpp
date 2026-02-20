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
const int N = 1e3 + 3;
const int OO = 0x3f3f3f3f;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,m,u,v;
vector<int> adjlist [N];
int dis[N];

bool BFS(int src){
   dis[src] = 0;
   queue <pair<int,int>> q;
   q.push({src, -1});
   while(!q.empty()){
     int u = q.front().first;
     int p = q.front().second;
     q.pop();
     for(auto v : adjlist[u]){
        //cout <<"u: " << u << " v: " << v << " p:" << p << " dis: " << dis[v] << endl;
        if(dis[v] == OO){
           q.push({v,u});
           dis[v] = dis[u] + 1;
        }
        else if(v != p && dis[v] != OO){ /*cout <<"iu: " << u << " iv: " << v << " ip:" << p << " idis: " << dis[v] << endl;*/return true;}
     }     
   }
   return false;

}

int main(){
  Fast
  #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
  #endif
  int conn = 0;
  scanf("%d %d", &n, &m);

  for0(i,m){
    scanf("%d %d", &u, &v);
    adjlist[u].push_back(v);
    adjlist[v].push_back(u);
  }
  //for(auto e : adjlist[4]) cout << " " << e; 
 // cout << endl;
  memset(dis, OO, sizeof dis);
 // cout << "bbb" << endl;
  for(int u = 0; u < n; u++){
    if(dis[u] == OO){if(BFS(u)){ cout << true << endl; return 0;}}
  }
  //cout << "he" << endl;
  cout << false << endl;
  return 0;
}