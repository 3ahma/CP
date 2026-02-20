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
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n1 = 1234567, n2 = 123456, n3 = 1234;
int n,sum,c; 
int arr[N];
map<pair<int,int>, bool> mp;
int flag;
/*                   */

void solve(int a, int b){
    c = ( (n-(n1*a)-(n2*b)) / n3);
    sum = n1*a + n2*b + n3*c;
    if(sum > n || mp[{a,b}] || flag ||c < 0){return;}
    mp[{a,b}] =  1;
    if(sum == n){flag  = 1; /*cout << "YES" << endl;*/ return;}

    solve(a+1,b);
    solve(a, b+1);
   // cout << "hi" << endl;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   scanf("%lld", &n);

  /* for(int a = 0 ; a <= (n/n1); a++){
       for(int b = 0; b <= (n/n2); b++){
          int c = ( (n-(n1*a)-(n2*b)) / n3);
          if(c < 0){continue;}
          int sum = n1*a + n2*b + n3*c;
          if(sum == n){ flag = 1; break;}
       } 
       if(flag) break;
   }*/
 
   solve(0,0);
   cout << (flag? "YES":"NO") << endl;  
   

} 