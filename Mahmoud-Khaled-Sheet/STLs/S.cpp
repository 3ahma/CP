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
//#define int long long
const int N = 260;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) printf("%lld ", e);
    printf("\n");
}

int n,num,var,maxi = INT_MIN;
char s[N]; 
int arr[4];

signed main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif

   scanf("%d", &n); 
   scanf("%s", s); 

   if(n % 4 != 0) {
      printf("===\n");
   }
   else{
     for(int i = 0; i < n; i++){
        if(s[i] == 'A'){ 
            arr[0]++;
            if(arr[0] > maxi){ maxi = arr[0]; var = 0;}
        }
        else if(s[i] == 'C'){
            arr[1]++;
            if(arr[1] > maxi){ maxi = arr[1]; var = 1;}
        }
        else if(s[i] == 'G'){
            arr[2]++;
            if(arr[2] > maxi){ maxi = arr[2]; var = 2;}
        }
        else if(s[i] == 'T'){
            arr[3]++;
            if(arr[3] > maxi){ maxi = arr[3]; var = 3;}
        }
        else num++;
     }
     
     if(num == 0) {
        int f = 0;
        for1(i,4){
            if(arr[i] != arr[i-1]){
                f=1;
            }
        }
        if(f) printf("===\n");
        else
          printf("%s\n", s);
        exit(0);
     }

     if(maxi == INT_MIN && n % 4 == 0) {
        //cout << "hre" << endl;
        do{
         printf("ACTG");
        }while(n-=4);
        printf("\n"); 
        exit(0);
     }
      

     //cout << num << endl; 
     for0(i, 4) {
        num -= (maxi - arr[i]);
        arr[i] = maxi - arr[i];
        if(num < 0) { 
            printf("===\n"); 
            exit(0);
        }
     }
     
     if(num%4!=0){
        printf("===\n"); 
        exit(0);
     }
     else{
       for0(i, 4) {
          arr[i]+=num/4;
       }
     }
     int k; 
     for0(i, 4) {
          if(arr[i]>0){k = i;break;}
     }

     for0(i, n) { 
      if(s[i] == '?') {
        if(k == 0 && arr[k]!=0) {
            s[i] = 'A';
            arr[k]--;
            if(arr[k] == 0) k++;
        }
        else if(k == 1 && arr[k]!=0) { 
            s[i] = 'C';
            arr[k]--;
            if(arr[k] == 0) k++;
        }
        else if(k == 2 && arr[k]!=0) {
           // cout << "hrer" << endl;
            s[i] = 'G';
            arr[k]--;
            if(arr[k] == 0) k++;
        }
        else if(k == 3 && arr[k]!=0) {
           // cout << "hrer1" << endl;
            s[i] = 'T';
            arr[k]--;
            if(arr[k] == 0) k++;
        }
        else if(arr[k]==0){
           // cout << "hrer2" << endl;
            k++;
            if(k == 0 && arr[k]!=0) {
                s[i] = 'A';
                arr[k]--;
                if(arr[k] == 0) k++;
            }
            else if(k == 1 && arr[k]!=0) { 
                s[i] = 'C';
                arr[k]--;
                if(arr[k] == 0) k++;
            }
            else if(k == 2 && arr[k]!=0) {
                s[i] = 'G';
                arr[k]--;
                if(arr[k] == 0) k++;
            }
            else if(k == 3 && arr[k]!=0) {
                s[i] = 'T';
                arr[k]--;
                if(arr[k] == 0) k++;
            }          
        }
       }
     } 
     printf("%s\n", s);
   }  
}
