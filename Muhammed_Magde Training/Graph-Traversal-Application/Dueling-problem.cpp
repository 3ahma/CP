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
int IN[N];
int counter; int flag;

int BFS(){
   
   queue<int> q;
   for(int i=1;i<=n;i++){
     if(IN[i] == 0) q.push(i);
   }

   while(!q.empty()){
    
    if(q.size() > 1) flag = 1;
    int u = q.front();
    q.pop();
    counter++;
    for(auto v: adjlist[u]){
        IN[v]--;
        if(IN[v] == 0){
            q.push(v);
        } 
    } 

   }
   if(counter == n){
      return flag? MORE_Solutions:Solution;
   }
   return NO_Solution;
}

int main(){
  Fast
  #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
  #endif
  while(scanf("%d %d", &n, &m), n||m){ // keep taking input till input 0 0
  for(int i =0; i < m; i++){
     scanf("%d %d", &d, &u);
     adjlist[d].push_back(u);
     IN[u]++;
  }
  cout << BFS() << endl;
  }
  return 0;
}