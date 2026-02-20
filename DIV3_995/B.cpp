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
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower);

using namespace std;

typedef long long ll;
#define int long long
const int N = 100;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}


int t,n,a,b,c;
int arr[3];

int binary(int x){
    cout << x << endl;
    int l = 0, r = 2e9, ans;
    while(l <= r){
        int mid = (l+r)/2;
        cout << mid << endl;
         
        if(mid%3 > 0){
            if(((mid/3)*9)+arr[(mid%3)-1] >= x){
                ans = mid;
                r= mid - 1;
            }
            else{ l = mid + 1;}
        }
        else if(mid%3 == 0){
            if((mid/3)*9 >= x){
                ans = mid;
                r = mid - 1;
            }
            else{ l = mid + 1;}
        }
    }
    
   // cout << "outer: \n";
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
     cin >> n >> arr[0] >> arr[1] >> arr[2];
     int sum = 0;
     int per1 = arr[0], per2 = arr[0]+arr[1], per3 = arr[0]+arr[1]+arr[2];
     
     int rem =  n - (((n / per3))*per3);

     int curr_day = (n / per3) * 3;
     
     if(rem > 0){
        if(rem <= per1) curr_day++;
        else if(rem <= per2) curr_day+=2;
        else curr_day+=3;
     }

     cout << curr_day << "\n";


   }
   

   
}
