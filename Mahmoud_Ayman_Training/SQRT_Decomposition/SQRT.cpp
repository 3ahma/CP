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
const int N = 2e5 + 5,SQRT = 448; 
int n,q,l,r,arr[N],blk_ans[SQRT];
vector<vector<int>> blks(SQRT);

void build(){
    
   for(int i=0;i<n;i++){
      blks[i/SQRT].push_back(arr[i]);
      blk_ans[i/SQRT] += arr[i];
   }
   
}

void update(int idx, int val){

    blk_ans[idx/SQRT] -= arr[idx]; 
    blk_ans[idx/SQRT] += val; 
    arr[idx] = val;
    blks[idx/SQRT][idx%SQRT] = val;
     
}

int query(int l, int r){
   int ret = 0;
   while(l<r){
     if(!(l%SQRT) && l+SQRT <=r){
        ret+=blk_ans[l/SQRT];
        l+=SQRT;       
     }
     else{
        ret+=arr[l];
        l++;
     }
   }
   return ret; 
}

signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   


   return 0;
}