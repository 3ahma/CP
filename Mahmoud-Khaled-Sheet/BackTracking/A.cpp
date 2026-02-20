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
const int N = 1e6 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

string s1,s2;
int goal,goal2,val,tot;
int arr[21];

void solve(string s, int i){
    if(i == s.size()){
        if(goal == goal2){ val++;}
        tot++;
        return;
    } 
    /* 
       foreach valid option
       do 
       recurse 
       undo
    */
   if(s[i] == '?'){ 
      goal2++;
      s[i] = '+';
      solve(s, i+1);
      goal2--;
      s[i] = '?';

      s[i] = '-';   
      goal2--;
      solve(s,i+1);
      goal2++;
      s[i] = '?';
   }
   else{
     if(s[i]=='+') goal2++;
     else goal2--;
     solve(s, i+1);
     if(s[i]=='+') goal2--;
     else goal2++;
   }

}

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   
   cin >> s1 >> s2;
   for0(i,s1.size()){
      if(s1[i] == '+') goal++;
      else goal--;
   }

   solve(s2,0);
   if(tot == val) cout << fixed << setprecision(12) << double(1) << endl;
   else if(val==0) cout << fixed << setprecision(12) << double(0) << endl;
   else{cout << fixed << setprecision(12) << double(double(val)/double(tot)) << endl;} 
    

}