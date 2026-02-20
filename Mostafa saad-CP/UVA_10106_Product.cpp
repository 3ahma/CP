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
const int N = 1e5 + 5;
 
template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}
 
int t,n;

int arr[N];

string add(string a, string b){
    int al = a.length() - 1, bl = b.length() - 1, flag = 0;
    string ans;
    while((al >= 0 && bl >= 0)){
       int sum = ((a[al] - '0') + (b[bl] - '0'));
       while(sum >= 10){
         ans.push_back((sum%10) + '0');
         al--;bl--;
         if(!(al >= 0 && bl >= 0)){if(al < 0 && bl < 0) ans.push_back('1'); flag = 1; goto here;}
         sum = ((a[al] - '0') + (b[bl] - '0')) + 1;
       }
       char s = sum + '0';
       ans.push_back(s);
       al--;bl--; 
    }
    here:
    while(al >= 0){
        if(flag){
            int sum = ((a[al]-'0') + 1);
            while(sum >= 10){
                ans.push_back('0');
                al--;
                if(al < 0){ ans.push_back('1'); goto ret;}
                sum = ((a[al]-'0') + 1);
            }
            ans.push_back(sum + '0');
            al--;
            flag = 0;
        }
        if(al >= 0) 
         ans.push_back(a[al]); 
        al--;
    }

    while(bl >= 0){
        if(flag){
            int sum = ((b[bl]-'0') + 1);
            while(sum >= 10){
                ans.push_back('0');
                bl--;
                if(bl < 0){ ans.push_back('1'); goto ret;}
                sum = ((b[bl]-'0') + 1);
            }
            ans.push_back(sum + '0');
            bl--;
            flag = 0;
        }
        if(bl >= 0) 
          ans.push_back(b[bl]); 
        bl--;
    }
    ret:
    return ans;
}

string add2(string a, string b) {
    int i = a.length() - 1, j = b.length() - 1;
    int carry = 0;
    string result;
    while (i >= 0 || j >= 0 || carry) {
        int sum = carry;
        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += b[j--] - '0';
        result.push_back(sum % 10 + '0');
        carry = sum / 10;
    }
    //reverse(result.begin(), result.end());
    return result;
}

string mul(string a, string b){
    string ans = "0", s; int ten = 0,m;
    if(a.length() > b.length()){
       for(int i = b.length() - 1; i >= 0; i--){
         s = "";
         for(int j = a.length() - 1; j >= 0; j--){
            m = (b[i]-'0') * (a[j]-'0');
            int add = 0;
            while(m >= 10){
                s.push_back((m%10) + '0');
                add = m/10;
                j--;
                if(j < 0){
                    s.push_back(add + '0');
                    goto out; 
                }
                m = ((b[i]-'0') * (a[j]-'0')) + add;
            }
            s.push_back(m + '0');
        }
        out:
        reverse(s.begin(), s.end());
        for(int i = 0; i < ten; i++) s.push_back('0');
        ans = add2(ans, s);
        
        reverse(ans.begin(), ans.end());        
        ten+=1;
       }
    }
    else{
       for(int i = a.length() - 1; i >= 0; i--){
         s = "";
         for(int j = b.length() - 1; j >= 0; j--){
            m = (a[i]-'0') * (b[j]-'0'); //* ten;
            int add = 0;
            while(m >= 10){
                s.push_back((m%10) + '0');
                add = m/10;
                j--;
                if(j < 0){
                    s.push_back(add + '0');
                    goto outt; 
                }
                m = ((a[i]-'0') * (b[j]-'0')) + add;
            }            
            s.push_back(m + '0');
        }
        outt:
        reverse(s.begin(), s.end());
        for(int i = 0; i < ten; i++) s.push_back('0');
       // cout << "ans: " << ans << " s: " << s << "\n";
        ans = add2(ans, s);
       // cout << "ans: " << ans << "\n";
        reverse(ans.begin(), ans.end());
        ten+=1;
       }
    }

    return ans;
    
}

string multiply(string num1, string num2) {
    int n1 = num1.size(), n2 = num2.size();
    vector<int> res(n1 + n2, 0);
    
    for (int i = n1 - 1; i >= 0; i--) {
        for (int j = n2 - 1; j >= 0; j--) {
            int product = (num1[i] - '0') * (num2[j] - '0');
            int sum = product + res[i + j + 1];
            res[i + j + 1] = sum % 10;
            res[i + j] += sum / 10;
        }
    }
    
    string ans;
    for (int digit : res) {
        if (!(ans.empty() && digit == 0)) {
            ans += to_string(digit);
        }
    }
    return ans.empty() ? "0" : ans;
}

signed main(){
 
   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   int t;
   string s1, s2;
   while(cin >> s1){
     cin  >> s2;
     string st1,st2; int flag = 0;
     for(int i = 0; i < s1.length(); i++){
        if(s1[i]!='0'){ flag = 1;}
        if(flag) st1.push_back(s1[i]);
     }
     flag = 0;
     for(int i = 0; i < s2.length(); i++){
        if(s2[i]!='0'){ flag = 1;}
        if(flag) st2.push_back(s2[i]);
     }
     //string s3 = mul(st1,st2);
     string s3 = multiply(st1, st2);
     cout << s3 << "\n";
   }
}