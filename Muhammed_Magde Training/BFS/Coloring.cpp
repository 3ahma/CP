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
const int NOT_COLORED = 0, RED = 1, BLUE = 2;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,m,u,v;
vector<int> adjlist [N];
int color[N];

bool Colorable(int src){
   memset(color, NOT_COLORED, sizeof color); 
   color[src] = RED;
   queue <int> q;
   q.push(src);
   while(!q.empty()){
     int u = q.front();
     q.pop();
     for(auto v : adjlist[u]){
        if(color[v] == NOT_COLORED){
           q.push(v);
           color[v] = (color[v] == RED ? BLUE:RED);
        }
        else if(color[v] == color[u]){return false;}
     }     
   }
   return true;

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
  return 0;
}