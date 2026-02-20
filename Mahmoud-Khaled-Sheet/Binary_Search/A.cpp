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

int n,val; 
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
   int flg = 0,val1,val2;
   cin >> n >> val; 
   for0(i,n){ cin >> arr[i]; org[i] = arr[i];}
   sort(arr, arr+n);
   for0(i,n){
     int src = val - arr[i];
     //cout << src << endl;
     if(Binary(src)!=-1){
        //cout << "here  " << src << endl;
        val1 = arr[i],val2 = arr[Binary(src)];
        flg = 1 ;
        break; 
     } 
   }

   int idx1 = -1, idx2 = -1;
   if(flg){
     for0(i, n){
        if(org[i] == val1 && idx1 ==-1){
            idx1 = i;
        }
        else if(org[i] == val2){
            idx2 = i;
        }
     }     
   }
    // cout << idx1 << "  " << idx2 << endl;
     if(idx1 != -1 && idx2 != -1)     
       cout << idx1 + 1 << " " << idx2 + 1<< endl;
     else cout << "IMPOSSIBLE" << endl;

}