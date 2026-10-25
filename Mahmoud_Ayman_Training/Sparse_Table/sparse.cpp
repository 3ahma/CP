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

#define int long long
const int N = 1e5 + 5; const int OO = 0x3f3f3f3f;const int INF = 1e18; 

int pow,m,u,v,c;

int n,arr[N],T[N][22], Log[N];

int merge(int a, int b){
    return a + b;
}

void Build(){

    for(int i=0;i<n;i++){
        T[i][0] = arr[i];
    }

    for(int pwr=1;(1<<pwr)<=n;pwr++){
        for(int i=0;i+(1<<pwr)<=n;i++){
            T[i][pwr] = merge(T[i][pwr-1],T[i+(1<<pwr-1)][pwr-1]);
        }
    }

}

int query(int l, int r){
    int sz = r-l+1;
    int ret = 0;
    for(int i=21;i>=0;i--){
        if((sz>>i)&1){
            ret = merge(ret, T[l][i]);
            l+=(1<<i);
        }
    }

    return ret; 
}

int queryr(int l, int r){
    if(r<l){
        return 0;
    }
    int sz = r-l+1;
    int ret = 0;
    for(int i=21;i>=0;i--){
        if((sz>>i)&1){
            return merge(queryr(l+(1<<i),r), T[l][i]);
        }
    } 
}

// this function is O(1), but it works only for operatoins that allow overlapping such as finding max, min, gcd, lcm, but it does not work for sum;
int query2(int l, int r){
    int sz = r-l+1;
    int pow = Log[sz];
    return merge(T[l][pow], T[r-(1<<pow)+1][pow]);       
} 

void lg(){
    Log[1] = 0;
    for(int i = 2;i<N;i++){
        Log[i] = Log[i/2] + 1;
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