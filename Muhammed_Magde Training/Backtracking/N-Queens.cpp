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

   /*
     foreach valid
     do
     recurse 
     undo
   */

bool valid(int r, int c){
    for(int r1=r-1, c1 = c-1 ; r1 >= 0 && c1 >= 0; r1--,c1--){
        if(grid[r1][c1] == 'Q') return false; 
    }

    for(int r1=r-1, c1 = c+1 ; r1 >= 0 && c1 < n; r1--,c1++){
        if(grid[r1][c1] == 'Q') return false; 
    }

    for(int r1=r-1; r1 >= 0; r1--){
        if(grid[r1][c] == 'Q') return false; 
    }
    return true;
}

void solve(int r){
    if(r == n){
        // print solution
        for(int i = 0; i < n; i++){
           puts(grid[i]);
        } 
        puts("----------------------------------------------------");
        return;
    }
    for(int c = 0; c < n; c++){
      if(valid(r,c)){
        grid[r][c] = 'Q';    // do
        solve(r+1);      // recurse
        grid[r][c] = '.';  // undo
      }
    }
    //solve(r, c+1);

}

int main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   //fill(grid, grid+N, '.');
   scanf("%d", &n);
   for(int i = 0;i<n;i++) fill(grid[i], grid[i]+n, '.');
   //for(int i = 0;i<n;i++) printf("%s\n",grid[i]);
   solve(0);
   
}