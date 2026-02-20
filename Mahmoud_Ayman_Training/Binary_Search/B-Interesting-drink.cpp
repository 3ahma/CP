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


int n,q,num;
int sum(int n){
   return (n*(n+1)) / 2;
}

int Binary_Search(int* arr,int x){
    int l = 0; int r = n-1; int mid,ans = -1; 
    while(r>=l){
       mid = (r+l) / 2;
       if(*(arr + mid) <= x){
           ans = mid;
           l = mid + 1;
       }
       else r = mid -1;
    }
   return ans;

}

int main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   scanf("%d",&n); int arr[n];
   for0(i,n) scanf("%d", &arr[i]);
   sort(arr, arr+n);
   scanf("%d", &q);
   while(q--){
     scanf("%d", &num);
     //int ans = Binary_Search(arr,num);     ---------> Solution 1
     int ans = upper_bound(arr,arr+n ,num) - arr;   // -------------------> Solution 2
     printf("%d\n", ans);
   }

   return 0;
}