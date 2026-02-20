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

int n,s; 
int arr[N],org[N];

int sum_digit(int num){
    int sum = 0;
    while(num>0){
      int k = num%10;
      num/=10;
      sum+=k;
    }
    return sum;
}




int Binary(int val, int num){
    int l = 0, r = num, ans = 0;
    while(l<=r){
        int mid = (l+r)/2;
       // cout << "mid: " << mid << endl;
        if(mid - sum_digit(mid) >= val && mid != num){
            //cout << "here\n";
           ans++;
           r= mid - 1;
        }
        else{
           l = mid + 1;
        }
    }
    if(num - sum_digit(num) >= val) ans++;
    return ans;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> n >> s;
   cout << Binary(s, n) << "\n";

}