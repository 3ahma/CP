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
int n,m,u,v;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

pair<int,int> Edglist[N];
/**************************************************** Edg List ******************************************************************************/

void PrintAdj(int u){
    for(auto e: Edglist){
       if(e.first == u) printf("%d ", e.second);
       else if(e.second == u) printf("%d ", e.first);
    }
    printf("\n");
}

bool CheckCon(int u, int v){
    for(auto e: Edglist){
       if(e.first == u && e.second == v || e.second == u && e.first == v) return true;
    }
    return false;
}

/*******************************************************fill the Edglist**********************************************************************/
/* for0(i, m){
     scanf("%d %d", &u,&v);
     Edglist[i] = {u,v};
   } 
*/
/*******************************************************fill the Edglist**********************************************************************/


/**************************************************** Edg List ******************************************************************************/



/* ----------------------------------------------------------------------------------------------------------------------------------------------- */


bool AdjMatrix[N][N];
/**************************************************** Adj Matrix ******************************************************************************/

void PrintAdjM(int u){
    for0(i, n){
      if(AdjMatrix[u][i]) printf("%d ", i);
    }
    printf("\n");
}

bool CheckConM(int u, int v){
    return AdjMatrix[u][v];
}

/*******************************************************fill the adjmatrix**********************************************************************/
/* for0(i, m){
    scanf("%d %d", &u,&v);
    AdjMatrix[u][v] = true; // Directed
    AdjMatrix[v][u] = true; // Undirected
   } 
*/
/*******************************************************fill the adjmatrix**********************************************************************/


/**************************************************** Adj Matrix ******************************************************************************/


/* ----------------------------------------------------------------------------------------------------------------------------------------------- */


vector<int> Adjlist[N];
/**************************************************** Adj List ******************************************************************************/

void PrintAdjL(int u){
    for(auto e: Adjlist[u]) printf("%d", e);
}

bool CheckConL(int u, int v){
    for(auto e: Adjlist[u]) if(e == v) return true;
}

/*******************************************************fill the adjlist**********************************************************************/
/* for0(i, m){
    scanf("%d %d", &u,&v);
    Adjlist[u].push_back(v); // Directed
    Adjlist[v].push_back(u); // Undirected
   }
*/
/*******************************************************fill the adjlist**********************************************************************/


/**************************************************** Adj List ******************************************************************************/

int main(){

  Fast
  #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
  #endif
  scanf("%d %d", &n,&m);
  printf("%d", CheckConM(3,1));
  //PrintAdjM(1);

}