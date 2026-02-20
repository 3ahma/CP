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

int t,x,n; 
int arr[N],org[N];

bool Binary(int i,int val){
    int l = 1, r = 1e4, ans = -1;
    while(l<=r){
        int mid = (l+r)/2;
        int targ = (i*i*i) + (mid*mid*mid);
        if(targ == val){
           return true;
        }
        else if(targ > val){
            r = mid - 1;
        }
        else{
           l = mid + 1;
        }
    }
    return false;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
cin >> t;
while(t--){
  int flag = 0;  
  cin >> x;
  for(int i= 1; i < 1e4; i++){
    if(Binary(i,x)){
        flag = 1;
        break;
    }
  }
  if(flag) cout << "yes\n";
  else cout << "no\n";
}

}