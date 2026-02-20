#include<bits/stdc++.h>

#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
#define for0e(i,n) for(int i=0;i<=n;i++)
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
#define int long long
const int N = 2e3 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

vector<int> adjlist[N];
priority_queue<int,vector<int>,greater<int>> q;
int n,m,k,u,v,node = 1;
int visited[N],in[N];
int cnt = 0,ans = LLONG_MIN;

void BFS(int start){
   q.push(start);
   while(!q.empty()){
     int u = q.top();
     cout << u << " ";
     visited[u] = 1;
     q.pop();
     for(auto v : adjlist[u]){
        if(!visited[v] && !in[v]){
          q.push(v);
          in[v] = 1;
        }
     }     
   }
   cout << endl;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   scanf("%lld %lld", &n,&m);
   while(m--){
      scanf("%lld %lld", &u,&v);
      adjlist[u].push_back(v);
      adjlist[v].push_back(u);
   }  
   BFS(1);
   
}