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
const int N = 1e6 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n, target, sum, flag;
int bars[N];
vector<int> sol;

   /*
     foreach valid
     do
     recurse 
     undo
   */

void solve(int bar){
   if(bar == n) {if(sum == target){PrintVec(sol);flag = 1;} return;}  
   if(sum+bars[bar] <= target){
     sum+= bars[bar];
     sol.push_back(bars[bar]);
     solve(bar+1);
     sum-=bars[bar];
     sol.pop_back();
   }
   solve(bar+1);
}

int main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   scanf("%d%d", &n, &target);
   for(int i = 0;i<n;i++) scanf("%d", &bars[i]);
   solve(0);
   puts(flag? "yes": "no");
   
}