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

const int NOT_VISITED = 0, VISITED = 1, IN_PROGRESS = 2;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,m,u,v;
vector<int> adjlist [N];
int visited[N];

bool isCyclic(int u){
    visited[u] = IN_PROGRESS;
    for(auto v: adjlist[u]){
       if(visited[v] == IN_PROGRESS) return true;
       else if (visited[v] == NOT_VISITED){
          if(isCyclic(v)) return true;
       }   
    }
    visited[u] = VISITED; 
    return false; 
}

int main(){

  Fast
  #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
  #endif
  int start;
  scanf("%d %d", &n, &m);
  for0(i,m){
    scanf("%d %d", &u, &v);
    adjlist[u].push_back(v);
    start = u;
  }
  for(int i = 0; i < n; i++){
     if(visited[i] == NOT_VISITED){
        if(isCyclic(i)) {cout << "Cycle" << endl; return 0;}
     } 
  }
  cout << "Acyclic" << endl;
  return 0;  
}