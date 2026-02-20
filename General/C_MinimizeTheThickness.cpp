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
#define Mgcdv(vec)  accumulate(vec.begin(), vec.end(), vec[0], [](int a, int b) { return gcd(a, b); })


using namespace std;

typedef long long ll;
#define int long long
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int arr[N];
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

int t,q,n,m,l,r;
string s;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> t;
   while (t--){
      cin >> n;
      vector<pair<int, int>> vec;
      for0(i, n){
        cin >> arr[i];
      }
      sort(arr, arr + n);
      int cnt = 1,sum=0,ptrv = 0;
      vec.push_back({arr[0],1});
      sum+=arr[0];
      for1(i, n){
         if(arr[i] == vec[ptrv].first){
            sum+=arr[i];
            cnt++;
         }
         else{
            vec[ptrv].first = sum;
            vec[ptrv].second = cnt;
            sum = arr[i];
            cnt = 1;
            ptrv++;
            vec.push_back({arr[i],cnt});
         }        
      }
      
      int mx = 0; pair<int,int> mn = *min_element(vec.begin(), vec.end());
      for(auto e : vec){
         mx+=e.first;
      }
      
      sort(vec.begin(), vec.end());

      for(int i = mn.first; i <= mx; i++){
        int targ = i, summ = 0;
        for(int j = 0; j < vec.size(); j++){
            summ+=vec[j].first;
            for(int k = j+1; k < vec.size(); k++){
                summ+=vec[k].first;
                if(summ == targ){

                }
                else if(summ > targ){
                    goto lbl;
                }
            }
        }
        lbl:
      }


   }
   


}
