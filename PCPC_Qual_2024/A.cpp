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
const int N = 2e3 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}


int cnt,t,n;
string s,tmp;

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   cin >> t;
   while(t--){
    vector<string> str;
    cnt = 0;
      cin >> n >> s;
      for(int i=0;i<s.length();i++){
            if(s[i]=='i')cnt++;
       }
        
      for(int i = 0; i <  s.length(); i++){
        if(s[i]=='i'){ str.push_back(tmp); tmp = "";}
        else{
            tmp.push_back(s[i]);
        }
      }
     


        for(int i=0;i<str.size();i++){
            if(i%2==0 && cnt%2!=0){reverse(str[i].begin(),str[i].end());}
            else if(i%2!=0 && cnt%2==0) reverse(str[i].begin(),str[i].end());
        }
      
      for(auto e: str){
        cout << e;
      }
      cout << endl;
   }


   
}