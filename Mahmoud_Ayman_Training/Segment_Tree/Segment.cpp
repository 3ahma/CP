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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower)

using namespace std;

#define int long long
vector<int> arr,seg;
struct SegmentTree{
private:

#define L 2*node + 1
#define R 2*node + 2
#define mid (l+r >> 1)
int sz; vector<int>seg;

 void Build(int l,int r,int node, vector<int> &arr){
    if(l==r){
        if(l < arr.size()){
            seg[node]  = arr[l];
        } 
        return;
    }
    Build(l,mid,L,arr);
    Build(mid+1,r,R,arr);
    seg[node] = seg[L] + seg[R];
 }

 void Update(int l, int r, int node ,int idx, int val){

    if(l==r){ seg[node] = val; return;}
    if(idx > mid) Update(mid+1, r, R, idx, val);
    else Update(l, mid, L, idx, val);
    seg[node] = seg[L] + seg[R];  

 } 


 int query(int l, int r, int node, int lq, int rq){
       if(r<lq || l > rq) return 0;
       if(lq<=l && rq >= r) return seg[node];
       int lft = query(l, mid, L, lq, rq);
       int rgt = query(mid+1, r, R, lq, rq);
       return lft + rgt;
 } 
public:

    SegmentTree(vector<int> &arr){
      sz = 1; int n = arr.size();
      while(sz < n) sz*=2;
      seg = vector<int>(2*sz);
      Build(0,sz-1,0,arr);
    }

    void Update(int idx, int val){
        Update(0,sz-1,0,idx,val);
    }

    int query(int l, int r){
        return query(0,sz-1, 0, l, r);
    }

#undef L
#undef R
};

const int N = 3e4 + 5,SQRT = 175; 
int n,q,l,r,ret,arr[N],ans[200005],vis[200005];



signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   return 0;
}