/*
  ______ _             _       _                       _  _____ _____  
 |  ____| |           (_)     | |                     | |/ ____|  __ \ 
 | |__  | | _ __  __ _ _  ___ | |                ___  | | |    | |__) |
 |  __| | || '__|/ _` | |/ _ \| |               / _ \ | | |    |  ___/ 
 | |____| || |  | (_| | | (_) | |___   ______  |  __/ | | |____| |     
 |______|_||_|   \__,_| |\___/|_____| |______|  \___|_|_|\_____|_|     
                     _/ |                                       
                    |__/                                        

    Author : Ahmad Hussin
    A.K.A  : Elrajol_elCP
*/

using namespace std;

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
#define msb(n) 31 - __builtin_clz(n)

struct DSU {
    int sz;
    vector<int> parent;
    vector<int> group_size;

    DSU(int n) {
        sz = n;
        parent.resize(n*2);
        group_size.resize(n*2, 1);
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int node) {
        if (parent[node] == node) {
            return node;
        }
        
        parent[node] = find(parent[node]);
        
        return parent[node];
    }

    bool merge(int u, int v) {
        int leader1;
        leader1 = find(u);
        
        int leader2;
        leader2 = find(v);
        
        if (leader1 == leader2) {
            return false;
        }
        
        if (group_size[leader1] > group_size[leader2]) {
            swap(leader1, leader2);
        }
        
        parent[leader1] = leader2;
        
        group_size[leader2] += group_size[leader1];
        
        return true; 
    }

    bool same_group(int u, int v) {
        int leader1;
        leader1 = find(u);
        
        int leader2;
        leader2 = find(v);
        
        return leader1 == leader2;
    }

    int get_size(int node) {
        int leader;
        leader = find(node);
        
        return group_size[leader];
    }
};
 
typedef long long ll;
#define int long long
#define point complex<double>
#define pi acos(-1)
const int N = 2e4 + 5;
const int OFFSET = 10000;
const int OO = 0x3f3f3f3f;
const int OOL = 0x3f3f3f3f3f3f3f3fLL;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

template <class T> int sz(const T &container) { return (int)container.size(); }

int dx[3] = {0, -1, 0};
int dy[3] = {1, 0, -1};
 
int q,n,m,k,t,l,r,a,b;
char c;
string s,s1,s2;
int arr[N];

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   while(cin >> n && n!=-1){
     DSU dsu(N);
     map<int, int> mp;
     int next = 1;
     int ans = 0;
     bool lie = 0;
     cin >> q;
     while(q--){
        cin >> l >> r >> s;
        if(lie) continue;
        if(mp.find(l-1) == mp.end()){
            mp[l-1] = next++;
        }

        if(mp.find(r) == mp.end()){
            mp[r] = next++;
        }

        int u = mp[l-1], v = mp[r];

        if(s == "even"){
            dsu.merge(u, v);
            dsu.merge(u + OFFSET, v + OFFSET);
        }
        else{
            dsu.merge(u, v + OFFSET);
            dsu.merge(u + OFFSET, v);
        }

        if(dsu.find(u) == dsu.find(u+OFFSET)) lie = true;
        else ans++;
     }
     cout << ans << "\n";
   }
   
}