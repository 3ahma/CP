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

int n,k; 
int arr[N];
pair<int, int> srch[N];

int Binary2(int le, int ri, int k){
    int l = le, r = ri, ans = -1;
   // cout << "le: " << l << endl;
    while(l<=r){
        int mid = (l+r)/2;
        if(mid > le){
          // cout << "md: " << mid << endl; 
           ans = arr[mid];
           l = mid + 1;
        }
        else{
            r = mid - 1;
        }
    }
    return ans;
}

int Binary(int n, int k){
    int l = 0, r = n-1, ans = -1;
    while(l<=r){
        int mid = (l+r)/2;
        if(srch[mid].first < arr[k] && srch[mid].second < k){
           //ans = srch[mid].first;
           return Binary2(mid, n-1, k);

           //cout << "ans: " << ans << " mid: " << mid << endl;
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
   
   cin >> n;
   int min = LLONG_MAX, idx;
   for0(i, n){
     cin >> arr[i];
     srch[i].first = arr[i], srch[i].second = i;
   }
   
   sort(srch, srch+n);

   for(int i = 0 ; i < n; i++){
   // int k = Binary(n, i);
     cout << Binary(n, i) << " ";
   }
   cout << "\n";
   //cout << Binary(n, k) << "\n";

}