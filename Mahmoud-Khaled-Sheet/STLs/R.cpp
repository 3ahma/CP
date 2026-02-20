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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower);

using namespace std;

typedef long long ll;
#define int long long
const int N = 2e3 + 3;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

int n,t,q,x,k,num;
vector<int> arr[N];


signed main(){

   //Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   scanf("%lld", &t);
   
   while(t--){
    
    int freq[N] = {0};
    scanf("%lld",&n);

    for0(i,n){
        scanf("%lld", &num);
        arr[0].push_back(num);
        freq[num]++;
    }
    
    int kk = 0;
    for(int i = 1; i <= n; i++){

        
        for(int j = 0 ; j < n;j++){ 
            arr[i].push_back(freq[arr[kk][j]]);
        }

        for(int j = 0 ; j < n;j++){ 
            freq[arr[i][j]] = 0;
        }

        for(int j = 0 ; j < n;j++){ 
            freq[arr[i][j]]++;
        }

        kk++;
        
    } 

  /* for(auto e : arr){
     PrintVec(e);
   }*/

   //cout << "\n\n\n\n";

  scanf("%lld", &q);
  int s = q;
    while(q--){

        scanf("%lld %lld", &x, &k);
        if(k >= n){
            printf("%lld\n", arr[n][x-1]);
        }
        else{
         
           printf("%lld\n", arr[k][x-1]);
 
        }
    } 
    
    for(int i = 0 ; i <= n;i++){
        arr[i].clear();
    }


    }
   

   
}
