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


int arr[N]; pair<int, int> arr2[N];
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
int Binary1(int val){
    int l = 0, r = n-1, ans = -1;
    while(l <= r){
      int mid = (l+r)/2;
      if(arr2[mid].first == val){
         ans = mid;
         r = mid - 1;      
      }
      else if(arr2[mid].first > val){
         r = mid - 1;
      }
      else{
         l = mid + 1;
      }
    }
    return ans;
}

int Binary2(int val){
    int l = 0, r = n-1, ans = -1;
    while(l <= r){
      int mid = (l+r)/2;
      if(arr2[mid].first == val){
         ans = mid;
         l = mid + 1;      
      }
      else if(arr2[mid].first < val){
          l = mid + 1;
      }
      else{
         r = mid - 1;
      }
    }
    return ans;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> t;
   while(t--){
     cin >> n >> q;
     for0(i, n){
        cin >> arr[i];
        arr2[i].first = arr[i]; arr2[i].second = i;
     }
     sort(arr2, arr2 + n);
     while(q--){
        cin >> l >> r;
        int li = Binary1(l), ri = Binary2(r); 
        if(li == -1 || ri == -1 || arr2[li].second >= arr2[ri].second){
            cout << "no\n";
        }
        else{
           cout << "yes\n";
        }
     }
   }


}
