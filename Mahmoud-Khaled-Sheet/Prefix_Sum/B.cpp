#include<bits/stdc++.h>

#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
#define for0r(i,n) for(int i=n - 1;i >= 0;i--)
#define for0e(i,n) for(int i=0;i<=n;i++)
#define for1(i,n) for(int i=1;i<n;i++)
#define for1e(i,n) for(int i=1;i<=n;i++)
#define for2(i,n) for(int i=2;i<n;i++)
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define ON(n,k) ((n) | (1<<(k)))
#define OFF(n,k) ((n) & ~(1<<(k)))
#define IsOn(n,k) ( ((n) >> (k)) & 1)
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower);

using namespace std;

typedef long long ll;
#define int long long
const int N = 1e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

struct querry{
   int l,r,d;
};

int n,m,k,l,r,d,x,y;
int arr[N],prefval[N],prefq[N];
vector <querry> vec;

signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
    scanf("%lld %lld %lld", &n, &m ,&k);
     for0(i,n){
       scanf("%lld", &arr[i]);
     }
     for0(i,m){
       scanf("%lld %lld %lld", &l, &r ,&d);
       vec.push_back({l,r,d});
     }

     for0(i,k){
       scanf("%lld %lld", &x, &y);
       prefq[--x]++;
       if(--y+1 < m){
         prefq[y+1]--;
       } 
     }

     for1(i, m){
       prefq[i] += prefq[i-1]; 
     }

     for0(i, m){
       int ll = vec[i].l - 1; 
       int rr = vec[i].r - 1; 
       prefval[ll] += prefq[i]*vec[i].d; 
       prefval[rr+1] -= prefq[i]*vec[i].d; 
     }

     for1(i, n){
        prefval[i] += prefval[i-1];
     }

     for0(i, n){
       arr[i]+=prefval[i];
       printf("%lld ",arr[i]);
     }
     printf("\n");
     
}
