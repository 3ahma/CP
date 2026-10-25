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
 
int q,n,m,k,t,l,r,a,b,d,u,v;
char c;
string s,s1,s2;
vector<int> adj[N];
int vis[N];
int parent[N];

int cycle_start = -1;
int cycle_end = -1;


bool dfs(int node, int par) {
    vis[node] = 1;
    
    parent[node] = par;
    
    for (int neighbor : adj[node]) {
        if (neighbor == par) {
            continue;
        }
        
        if (vis[neighbor]) {
            cycle_end = node;
            
            cycle_start = neighbor;
            
            return true;
        }
        
        if (dfs(neighbor, node)) {
            return true;
        }
    }
    
    return false;
}


signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> n >> m; 
   for0(i, m){
       cin >> u >> v;
       adj[u].push_back(v);
       adj[v].push_back(u);
   }

   for1e(i, n){
      if(!vis[i]) if(dfs(i, 0)) break;
   }

   if(cycle_start == -1) cout << "IMPOSSIBLE\n";
   else{
     vector<int> ans;
     ans.push_back(cycle_start);
     int curr = cycle_end;
     while(curr!=cycle_start){
        ans.push_back(curr);
        curr = parent[curr];
     }
     ans.push_back(cycle_start);

     cout << ans.size() << "\n";
     for(auto e : ans){
         cout << e << " ";
     }
     cout << "\n";
   }

}


// void Dijkstra(int src, int ignore_u, int ignore_v){
//     memset(dist, OO , sizeof dist);
//     memset(parent, -1, sizeof parent);
    
//     priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    
//     pq.push({0, src}); 
//     dist[src] = 0;
    
//     while(!pq.empty()){
//        int d = pq.top().first;
//        int u = pq.top().second;
//        pq.pop();
       
//        if (d > dist[u]) continue;
       
//         for (auto edge : adjlist[u]) {
//             int v = edge.first;
            
//             int weight = edge.second;
            
//             if ((u == ignore_u && v == ignore_v) || (u == ignore_v && v == ignore_u)) {
//                 continue;
//             }
            
//             if (dist[v] > dist[u] + weight) {
//                 dist[v] = dist[u] + weight;
                
//                 parent[v] = u;
                
//                 pq.push({dist[v], v});
//             }
//         }

//     }
// }

// The rest of dijkestra logic
//    int d = 1;
//    cin >> n >> m;
//    vector<pair<pair<int,int>, int>> edg;
//    for0(i, m){
//      cin >> u >> v;
//      adjlist[u].push_back({v, d});
    
//      adjlist[v].push_back({u, d});
    
//      edg.push_back({{u, v}, d});
//    }

//    int min_cycle = OO;
//    vector<int> ans;

//    for(auto e : edg){
//     int u = e.first.first, v = e.first.second, d = e.second;
//     Dijkstra(u, u, v);
//     if(dist[v]!=OO && dist[v] + d  < min_cycle){
//         min_cycle = dist[v] + d;
//         ans.clear();
//         ans.push_back(u);
//         int curr = v;
//         while(curr != u){
//             ans.push_back(curr);
//             curr = parent[curr];
//         }
//     }
//    }

//    if(min_cycle == OO) cout << "IMPOSSIBLE\n";
//    else{
//          for(auto e : ans) cout << e << " ";
//          cout << ans[0] << "\n";
//    }
