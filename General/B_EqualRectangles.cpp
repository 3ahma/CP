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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower)
#define Mgcd(arr)  accumulate(arr, arr+n, arr[0], [](int a, int b) { return gcd(a, b); })

using namespace std;

typedef long long ll;
#define int long long
const int N = 1e4 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N], cnt[N];
vector<int>divs;

void GetDivs(int n){

 int i;
 for(i = 1; i * i < n; i++){
    if(!(n%i)){
        divs.push_back(i);
        divs.push_back(n/i);
    }
 }

 if(i*i==n){
   divs.push_back(i); 
 }  
    
}



int q, n ,m;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> q;
   while(q--){
     memset(cnt, 0, sizeof(cnt));
     //cnt[N] = {0};
     vector<int> vec;
     cin >> n; int x;
     for0(i, 4*n){
       cin >> x;
       if((cnt[x]+1)%2==0 && cnt[x]!=0){
          cnt[x]++;
       }
       else{ vec.push_back(x); cnt[x]++;}
     }
     
     if (vec.size() != 2 * n) {
            cout << "NO\n";
            continue;
     }     
      sort(vec.begin(), vec.end());
     int targ = vec[0] * vec[2*n - 1];
     int i = 1, j = 2*n - 2;
     int flag = 1;

     while(j > i){
        if(vec[i] * vec[j] != targ){
            flag = 0;
            break; 
        }
        i++; j--;
     }
     if(flag) cout << "YES\n";
     else cout << "NO\n";
   }

}
