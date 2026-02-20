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
const int N = 1e3 + 3;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,nodenum = 2,node,lastnode = 1,numnodes = 1;
vector<int> adjlist[N];
pair<int,int> child[N];
int non_leaf[N];

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   scanf("%lld", &n);
   for(int i = 0; i < n-1;i++){
    
      scanf("%lld", &node);
      if(node!=lastnode){
        numnodes+=abs(node - lastnode); 
        child[child[node].second].first--;
        child[node].second = 0;
        lastnode = node;
      }

      child[nodenum].second = node;
      nodenum++;
      child[node].first++;
      non_leaf[node] = 1;
      adjlist[node].push_back(nodenum);

   }

  for(int i =1; i <= n;i++){
   if(child[i].first !=0 && child[i].first < 3 || child[i].first ==0 && non_leaf[i]){ printf("NO\n"); exit(0);}
  }

  printf("YES\n");
}