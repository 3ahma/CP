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

struct Query{
  int l,r,q_idx,blk_idx;
  Query(){}
  Query(int _l, int _r, int _q_idx){
      l = _l;
      r = _r;
      q_idx = _q_idx; 
      blk_idx = l/SQRT;
  }
  
  bool operator<(const Query & Q) const{
     if(blk_idx != Q.blk_idx){
       return blk_idx < Q.blk_idx;
     }
     return r < Q.r;
  }

};

const int N = 3e4 + 5,SQRT = 175; 
int n,q,l,r,ret,arr[N],ans[200005],vis[200005];
Query query[200005];
vector<vector<int>> blks(SQRT);

void add(int idx){
    if(!vis[arr[idx]]){
        ret++;
    }    
    vis[arr[idx]]++;
}

void remove(int idx){
    
    vis[arr[idx]]--;
    if(!vis[arr[idx]]){
        ret++;
    }
}


void Abu_ElMO(){
   sort(query,query+q);
   int l = 1,r=0;
   for(int i = 0; i < q; i++){
      while(query[i].l>l) remove(l++);
      while(query[i].l<l) add(--l);
      while(query[i].r>r) add(++r);
      while(query[i].r<r) remove(r--);
      ans[query[i].q_idx] = ret;
   } 

}

signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   return 0;
}