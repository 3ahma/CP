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

#define int long long
const int N = 1e5 + 5; const int OO = 0x3f3f3f3f;const int INF = 1e18; 

int n,m,u,v,c;
vector<int> adjlist[N];
vector<pair<int,int>> adjlistD[N];
int dist[N];

void BFS(int src){
    memset(dist, OO , sizeof dist);
    queue<int> q;
    q.push(src); 
    dist[src] = 0;
    while(!q.empty()){
       int u = q.front();
       q.pop();
       for(auto v : adjlist[u]){
        if(dist[v] == OO){
          dist[v] = dist[u] + 1;
          q.push(v);
        }
       } 
    }
}

void Dijkstra(int src){
    memset(dist, OO , sizeof dist);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0, src}); 
    dist[src] = 0;
    while(!pq.empty()){
       int u = pq.top().second;
       int d = pq.top().first;
       pq.pop();
       if (d > dist[u]) continue;
       for(auto v : adjlistD[u]){
        if(dist[v.second] >  dist[u] + v.first){
          dist[v.second] = dist[u] + v.first;
          pq.push({v.first + dist[u],v.second});
        }
       } 
    }

}

int adjMat[N][N];

void Dijkstra(int src){
    memset(dist, OO , sizeof dist);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    
    pq.push({0, src}); 
    dist[src] = 0;
    
    while(!pq.empty()){
       int u = pq.top().second;
       int d = pq.top().first;
       pq.pop();
       
       if (d > dist[u]) continue;
       
       for(int v = 1; v <= n; v++){
           
           if(adjMat[u][v] != OO){
               
               if(dist[v] > dist[u] + adjMat[u][v]){
                   dist[v] = dist[u] + adjMat[u][v];
                   pq.push({dist[v], v});
               }
           }
       } 
    }
}

signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   //cin >> n >> m;
   scanf("%lld %lld", &n, &m);
   for0(i,m){
     //cin >> u >> v >> c;
     scanf("%lld %lld %lld", &u, &v, &c);
     adjlistD[u].push_back({c,v});
   }
   Dijkstra(1);
   for1e(i,n)  printf("%lld%c", dist[i], (i == n ? '\n' : ' ')); //cout << dist[i] << " \n"[i==n];
   return 0;
}