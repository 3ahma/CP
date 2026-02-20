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

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,m,u,v,c;
pair<int, pair<int,int>> Edgelist[N];
int leader[N];

int get_leader(int u){
    if(leader[u] == u) return u;
    return leader [u] = get_leader(leader[u]);
}

void make_friends(int u, int v){
    u = get_leader(u);
    v = get_leader(v);
    if(u==v) return;
    leader[u] = v;  
}

bool are_friends(int u, int v){
    u = get_leader(u);
    v = get_leader(v);
    return u == v;     
}

int main(){

  Fast
  #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
  #endif
  int cst = 0;
  scanf("%d %d", &n, &m);
  for(int i =0; i<n;i++){
     leader[i] = i;
  }

  for0(i,m){
    scanf("%d %d %d", &u, &v,&c);
    Edgelist[i] = {c,{u,v}};
  }
  sort(Edgelist, Edgelist + m);
  for(int i = 0; i<m; i++){
    if(!are_friends(Edgelist[i].second.first, Edgelist[i].second.second)){
        make_friends(Edgelist[i].second.first,Edgelist[i].second.second);
        cst+= Edgelist[i].first;
    }
  }
  cout << cst << endl;
}