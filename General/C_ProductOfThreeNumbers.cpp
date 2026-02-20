#include<bits/stdc++.h>

#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
#define for0r(i,n) for(int i=n - 1;i >= 0;i--)
#define for0e(i,n) for(int i=0;i<=n;i++)
#define for1(i,n) for(int i=1;i<n;i++)
#define for1e(i,n) for(int i=1;i<=n;i++)
#define for2(i,n) for(int i=2;i<n;i++)
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()
#define ON(n,k) ((n) | (1<<(k)))
#define OFF(n,k) ((n) & ~(1<<(k)))
#define IsOn(n,k) ( ((n) >> (k)) & 1)
#define tolower(s) transform(s.begin(), s.end(), s.begin(),::tolower)
#define Mgcd(arr)  accumulate(arr, arr+n, arr[0], [](int a, int b) { return gcd(a, b); })

using namespace std;

typedef long long ll;
#define int long long
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

int q, k, n, a, b;

vector<pair<int,int>> getPrimeFactors_withpower(int x){
    
    vector<pair<int,int>> PF;
    for(int i = 2; i*i <= x ; i++){
        int e = 0; 
        while(x%i==0){
            x/=i;
            e++;
        }
        if(e > 0) PF.push_back({i, e});
    }

    if(x > 1) PF.push_back({x, 1});
    return PF;
}

int Fpwr(int b, int p){
    if(p == 0) return 1; 
    int res  = Fpwr(b, p/2);
    if(p&1) return  res * res * b; 
    else return res * res;
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> q;
   while(q--){
     cin >> n;
     vector<pair<int, int>> vec = getPrimeFactors_withpower(n);
     if(vec.size() == 1){
        if(vec[0].second < 6){
            cout << "NO\n";
        }
        else{
            cout << "YES\n";
            cout << vec[0].first << " " << vec[0].first * vec[0].first << " " << Fpwr(vec[0].first, vec[0].second - 3) << "\n";  
        } 
     } 
     else if(vec.size() == 2){
          if(vec[0].second > 2){
            cout << "YES\n";
            cout << vec[0].first << " " << Fpwr(vec[0].first, vec[0].second - 1) << " " << Fpwr(vec[1].first, vec[1].second) << "\n";
          }
          else if(vec[1].second > 2){
            cout << "YES\n";
            cout << vec[1].first << " " << Fpwr(vec[1].first, vec[1].second - 1) << " " << Fpwr(vec[0].first, vec[0].second) << "\n";            
          }
          else if(vec[0].second == 2 && vec[1].second == 2){
            cout << "YES\n";
            cout << vec[0].first << " " << vec[1].first << " " << vec[0].first * vec[1].first << "\n"; 
          }
          else cout << "NO\n";
     }
     else{
        cout << "YES\n";
        int prod = 1;
        for(int i = 2; i < vec.size(); i++){
            prod *= Fpwr(vec[i].first, vec[i].second);
        }
        cout << Fpwr(vec[0].first, vec[0].second) << "  " << Fpwr(vec[1].first, vec[1].second) << " " << prod << "\n";
     } 
   }

   

}
