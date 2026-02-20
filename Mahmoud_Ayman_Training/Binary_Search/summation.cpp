#include<bits/stdc++.h>
#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
#define for1(i,n) for(int i=1;i<n;i++)
#define for1e(i,n) for(int i=1;i<=n;i++)
#define for2(i,n) for(int i=2;i<n;i++)
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define ON(n,k) ((n) | (1<<(k)))
#define OFF(n,k) ((n) & ~(1<<(k)))
#define IsOn(n,k) ( ((n) >> (k)) & 1)

using namespace std;

//#define int long long

int sum(int n){
   return (n*(n+1)) / 2;
}

int Binary_Search(int range, int x){
    int l = 0; int r = range; int mid; 
    while(r>=l){
       mid = (r+l) / 2;
       if(sum(mid) == x){
          return mid;
       }
       else if( sum(mid) > x){
          r = mid -1;
       }
       else l = mid + 1;
    }
 
   return -1;

}

int main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   int arr[] = {1,3,5,15,20,60,100,115};
   int n;   
   while(cin >> n, n){
      cout << n << "        " << Binary_Search(100, n) << endl; 
   }

}