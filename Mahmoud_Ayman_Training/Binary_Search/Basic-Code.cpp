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

bool Binary_Search(int* arr, int sz, int x){
    int l = 0; int r = sz-1; int mid; 
    while(r>=l){
       mid = (r+l) / 2;
       if(*(arr + mid) == x){
          return true;
       }
       else if(*(arr + mid) > x){
          r = mid -1;
       }
       else l = mid + 1;
    }
 
   return false;

}


bool Binary_Search2(int* arr, int sz, int x){
    int l = 0; int r = sz - 1; int mid; 
    while(r>l){
       mid = (r+l) / 2;
       if(*(arr + mid) >= x){
          r = mid;
       }
       else l = mid + 1;
   }
   if(l == r && *(arr + r) == x) return true;
   return false;
}

// lower_bound
int Binary_Search3(int* arr, int sz, int x){
    int l = 0; int r = sz - 1; int mid; 
    while(r>l){
       mid = (r+l) / 2;
       if(*(arr + mid) >= x){
          r = mid;
       }
       else l = mid + 1;
   }
   return *(arr + r);
}


// upper_bound
int Binary_Search4(int* arr, int sz, int x){
    int l = 0; int r = sz - 1; int mid; 
    while(r>l){
       mid = (r+l) / 2;
       if(*(arr + mid) > x){
          r = mid;
       }
       else l = mid + 1;
   }
   return *(arr + r);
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
      cout << n << "       " << Binary_Search3(arr, 8, n) << "          " << Binary_Search4(arr, 8, n) << endl; 
   }

}