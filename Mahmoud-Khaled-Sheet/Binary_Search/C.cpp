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

using namespace std;

typedef long long ll;
#define int long long
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,targ; 
pair<int, int> arr[N];
pair<int, int> srch[N];

int Binary(int ll, int rr, int trag){
    int l = ll , r = rr, mid, ans = -1;
    while(l <= r){
       mid = (l+r)/2;
       if(arr[mid].first == trag && mid != ll && mid != rr){
         ans = arr[mid].second;
         break;
       }
       else if(arr[mid].first > trag){

        r = mid - 1;

       }
       else{
         l = mid + 1;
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
   cin >> n >> targ;
   int flag = 0;
   for0(i, n){
     cin >> arr[i].first;
     arr[i].second = i;
   }
   
   
   sort(arr, arr+n);
   

   for(int i = 0;i < n; i++){
      int s = i+1, e = n-1,diff;
      while(e > s){

       if(arr[s].first + arr[e].first + arr[i].first > targ){
          e--;
       }
       else if(arr[s].first + arr[e].first + arr[i].first < targ){
          s++;    
       }
       else{
          flag = 1;
          cout << arr[s].second+1 << " " << arr[e].second+1 << " " << arr[i].second+1 << "\n";
          break;
       }

       }
       if(flag) break;
   }
   if(!flag) cout << "-1\n";

   }
   

