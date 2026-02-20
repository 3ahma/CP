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
int n,q,l,r,ans,arr[N],freq[1000006],blk_ans[SQRT];
int L = 0, R = 0; int flag = 1;

vector<vector<int>> blks(SQRT);

void add(int idx){
    if(!freq[arr[idx]]){
        ans++;
    }    
    freq[arr[idx]]++;
}

void remove(int idx){
    
    freq[arr[idx]]--;
    if(!freq[arr[idx]]){
        ans++;
    }
}

int query(int l, int r){
    if(flag){
        
       for(int i = l;i<r;i++){
           add(i);         
       }
       L = l,R=r;
       flag = 0;
    }
    else{
      while(L<l) remove(L++);//,L++;
      while(L>l) add(--L);
      while(R<r) add(++R);
      while(R>r) remove(R--);   
    }

    return ans;
}

signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   


   return 0;
}