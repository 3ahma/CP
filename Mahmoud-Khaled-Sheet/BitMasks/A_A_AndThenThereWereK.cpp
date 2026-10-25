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
//#define int long long
const int N = 1e6 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}


int n,t;
vector<int> vec;

int main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   //scanf("%d", &t);
   cin >> t; 
   //for0e(i,30) vec.push_back(1<<i);
  // PrintVec(vec);
  while(t--){
    cin >> n;
    int pwr =  (int)(log(n)/log(2));
    cout << (1<<pwr) - 1 << "\n";     
  }

}
//  scanf("%d",&n);
//  int ans = *(lower_bound(vec.begin(),vec.end(), n));
//  if(ans==n) printf("%d\n", ans-1);
//  else printf("%d\n", (ans/2) - 1);

