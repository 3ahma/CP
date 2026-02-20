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

int n; 
int arr[N],org[N];

int Binary(int val){
    int l = 0, r = n-1, ans = -1;
    while(l<=r){
        int mid = (l+r)/2;
        if(arr[mid] == val){
           return mid;
        }
        else if(arr[mid] > val){
            r = mid - 1;
        }
        else{
           l = mid + 1;
        }
    }
    return -1;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> n;
   for0(i,n){
     cin >> arr[i];
   }

   sort(arr, arr+n);

   int i = 0, j = 1,ans = LLONG_MIN;
   while(i < n && j < n){
      //cout << "i: " << arr[i] << " j: " << arr[j] << endl;
      if(arr[j]-arr[i] <= 5){
        ans = max(ans, abs(i-j));
        j++;
      }
      else if(arr[j]-arr[i] > 5){
           ans = max(ans, abs(i-j));
           i++;
      }
   }
   
   
   cout << max(ans, abs(i-j)) << "\n";

    


}