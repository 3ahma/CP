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
const int N = 2e5 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,r,w,m,c;
vector<pair<int,int>> vec(N);


bool cmp(const pair<int,int>& p1, const pair<int,int>& p2){
    int s1 = p1.first;
    int s2 = p2.first;
    if(s1 < s2) return true;
    return false; 
}


signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> n;
   for0(i,n){
    cin >> vec[i].first >> vec[i].second;
    //cout << vec[i].first << vec[i].second;
   }
   sort(vec.begin(),vec.begin()+n,cmp);
   for(int i = 1;i<n;i++){
     if(vec[i-1].second > vec[i-1].first){
        cout << "Happy Alex\n";
        exit(0);
     }
   }
   cout << "Poor Alex\n";

}