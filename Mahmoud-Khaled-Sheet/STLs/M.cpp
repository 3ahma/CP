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
const int N = 2e3 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int n,r,w,m,c;
vector<pair<string,string>> vec(N);
vector<pair<int,int>> vec2(n);

bool cmp(const pair<string,string>& p1, const pair<string,string>& p2){
    string s1 = p1.first,s11 = p1.second;
    string s2 = p2.first,s22 = p2.second;
    if(s1=="rat" && s2 == "woman" || s1=="rat" && s2 == "man" || s1=="rat" && s2 == "child" || s1=="rat" && s2 == "captain"){
       return true;
    }
    else if(s1=="woman" && s2 == "man" || s1=="woman" && s2 == "child" || s1=="woman" && s2 == "captain") return true;
    else if(s1=="man" && s2 == "captain") return true;
    else if(s1 == s2) return true;
    else return false;
}

bool cmp2(const pair<int,int>& p1, const pair<int,int>& p2){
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
    cin >> vec[i].second >> vec[i].first;
    if(vec[i].first == "child") vec[i].first = "woman";
    if(vec[i].first == "rat") r++;
    else if(vec[i].first == "woman") w++;
    else if(vec[i].first == "man") m++;
    //else if(vec[i].first == "captain") c++;

   }
   sort(vec.begin(),vec.begin()+n,cmp);
   for(int i = 0;i<n;i++) cout << vec[i].second << "   " << "\n";
   /*int cntt = r - 1; c = r+1; w+=c; m+=w;
   for(int i = 0;i<n;i++){
      if(vec[i].first == "rat"){vec2.push_back({r - cntt , i}); cntt--;} 
      else if(vec[i].first == "woman"){ vec2.push_back({c, i}); c++;} 
      else if(vec[i].first == "man"){vec2.push_back({w, i}); w++;}
      else if(vec[i].first == "captain"){vec2.push_back({m, i}); m++;}
   } 
   sort(vec2.begin(),vec2.begin()+n,cmp2);
   //for(int i = 0;i<n;i++) cout << vec2[i].second << "   " << vec2[i].first << "\n"; 
   for(int i = 0;i<n;i++) cout << vec[vec2[i].second].second << "   " << "\n";*/ 


}