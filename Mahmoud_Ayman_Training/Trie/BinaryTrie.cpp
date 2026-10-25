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


struct BinaryTrie{
    struct Node{
        Node*ch[2];
        int freq[2];
        Node(){
            ch[0] = ch[1] = 0;
            freq[0] = freq[1] = 0;
        }
    };

    BinaryTrie(){
        insert(0);
    }

    Node*root = new Node();
    void insert(int n){
        Node* curr = root;
        for(int i = 29; i>=0; i--){
            int idx = (n >> i) & 1;
            if(curr->ch[idx] == 0){
                curr->ch[idx] = new Node();
            }
            curr->freq[idx]++;
            curr = curr->ch[idx];
        }
    }

    void del(int n, int i, Node*curr){
        if(i==-1) return;
        bool idx = (n>>i)&1;
        del(n, i-1, curr->ch[idx]);
        curr->freq[idx]--;
        if(curr->freq[idx]==0){ 
            delete curr->ch[idx];
            curr->ch[idx] = 0;
        } 
    }

    int mxXor(int n){
        Node*curr = root;
        int ret =0; 
        for(int i = 29; i >= 0; i--){
            bool idx = (n>>i) &1;
            if(curr->ch[idx^1] == 0){
                curr = curr->ch[idx];
            }
            else{
                curr = curr->ch[idx^1];
                ret|=1<<i;
            }
        }
        return ret;
    }

};

 
typedef long long ll;
#define int long long
#define point complex<double>
#define pi acos(-1)
const int N = 2e5 + 5;
const int OO = 0x3f3f3f3f;
 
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
   
}