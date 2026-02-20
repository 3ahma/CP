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
const int N = 10;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,m;
char grid[N][N];
string path;

void solve(int r, int c){
    if(r == n-1 && c == m-1){
        printf("%s\n", path.c_str());
        return;
    }
    // option 1
    if(r+1 < n && c < m && grid[r+1][c] != '#'){
      path.push_back('D');
      solve(r+1, c);
      path.pop_back();
    }

    // option 2
    if(r < n && c + 1  < m && grid[r][c + 1] != '#'){
      path.push_back('R');
      solve(r, c + 1);
      path.pop_back();
    }
}

int main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   scanf("%d%d", &n,&m);
   for(int i = 0;i<n;i++) scanf("%s", grid[i]);
   for(int i = 0;i<n;i++) printf("%s\n", grid[i]);
   solve(0,0);
   
}