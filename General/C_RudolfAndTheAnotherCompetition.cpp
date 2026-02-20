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
#define Mgcdv(vec)  accumulate(vec.begin(), vec.end(), vec[0], [](int a, int b) { return gcd(a, b); })


using namespace std;

typedef long long ll;
#define int long long
const int N = 2e5 + 5;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

struct player{
    int point,penalety,idx;
};

int arr[N];
vector<int>divs;

void GetDivs(int n){

 int i;
 for(i = 1; i * i < n; i++){
    if(!(n%i)){
        divs.push_back(i);
        divs.push_back(n/i);
    }
 }

 if(i*i==n){
   divs.push_back(i); 
 }  
    
}

struct Compare {
    bool operator()(const tuple<int, int, int>& a, const tuple<int, int, int>& b) {
        int cp_a = get<0>(a), cp_b = get<0>(b);
        if (cp_a != cp_b) return cp_a > cp_b;
        int cpn_a = get<1>(a), cpn_b = get<1>(b);
        if (cpn_a != cpn_b) return cpn_a < cpn_b;
        return get<2>(a) < get<2>(b);
    }
};

bool cmp(const player &p1, const player &p2){
    if (p1.point != p2.point) return p1.point > p2.point;
    if(p1.penalety != p2.penalety) return p1.penalety < p2.penalety; 
    return p1.idx < p2.idx; 
}


int t,n,m,h;
string s;
signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   cin >> t;
   while(t--){
     cin >> n >> m >> h;
     vector<vector<int>> vec(n,vector<int>(m,0));
     vector<player> ans;
     for0(i,n){
        for0(j,m){
            cin >> vec[i][j];
        }
        int ch = h, cp = 0,cpn = 0,ls = -1;
        sort(vec[i].begin(), vec[i].end());
        for0(j,m){
            if(ch >= vec[i][j]){
                ch-=vec[i][j];
                cp++;
                ls = j;
            }
        }
        int nums = ls + 1;
        for0(j, m){
           cpn += vec[i][j] * nums;
           nums--;
           if(nums <= 0)break;
        }
        player p; p.idx = i; p.point = cp; p.penalety = cpn;
        ans.push_back(p);
     }
  
     int rudp = ans[0].point, rudpn = ans[0].penalety;
     sort(ans.begin(), ans.end(),cmp);
     int idx = 0;
     for(auto e : ans){
         if(e.idx == 0){
            break;
         }
         idx++;
     }
     cout << idx + 1 << "\n";
   }
   
}
