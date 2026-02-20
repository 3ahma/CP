#include<bits/stdc++.h>

#define Fast ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define for0(i,n) for(int i=0;i<n;i++)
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
//#define int long long
const int N = 1e6 + 6;

template <typename T>
void PrintVec(const vector<T>& vec){
    for(auto e: vec) cout << e << " ";
    cout << endl; 
}

int* Merge(int* A, int* B, int szA, int szB){
   int szC = szA+szB; 
   int *C = new int[szC];
   int AA = 0; int BB = 0; int CC = 0;    
   while(szA > AA && szB > BB){
     if(A[AA] > B[BB]) C[CC++] = B[BB++];
     else C[CC++] = A[AA++];
   }
   while(szA > AA) C[CC++] = A[AA++];
   while(szB > BB) C[CC++] = B[BB++]; 
   return C;
}

int arr[N];
void Merge(int* beginA, int* beginB, int* endB){ // O(n)
   int szA = beginB - beginA; int szB = endB - beginB;
   int AA = 0; int BB = 0; int CC = 0;    
   while(szA > AA && szB > BB){
     if(beginA[AA] > beginB[BB]) arr[CC++] = beginB[BB++];
     else arr[CC++] = beginA[AA++];
   }
   while(szA > AA) arr[CC++] = beginA[AA++];
   while(szB > BB) arr[CC++] = beginB[BB++];
   copy(arr, arr+CC, beginA);
}

void Merge_Sort(int* begin, int* end){ // O(nlog(n))
    int n = end - begin;
    if(n == 1) return;
    int half = n/2;
    Merge_Sort(begin, begin + half);
    Merge_Sort(begin + half, end);    
    Merge(begin, begin + half, end);
}

void Merge_Sort_End_Inclusive(int* begin, int* end){ // O(nlog(n))
    int n = end - begin;
    if(n == 0) return;
    int half = n/2;
    Merge_Sort(begin, begin + half);
    Merge_Sort((begin + half) + 1, end);    
    Merge(begin, begin + half, end);
}

int main(){

   Fast
   #ifndef ONLINE_JUDGE
    freopen("inp.txt","r",stdin);
    freopen("out.txt","w",stdout);
   #endif
   int A[4] = {1,3,5,6}; int B[3] = {3,7,9};
   int C[7] = {44, 15 ,1 ,8, 11, 15,77};
   for(int i = 0; i < 7;i++) cout << C[i] << " \n"[i==6];
   Merge_Sort_End_Inclusive(C, C+7);
   for(int i = 0; i < 7;i++) cout << C[i] << " \n"[i==6];

}