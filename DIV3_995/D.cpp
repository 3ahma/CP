#include<bits/stdc++.h>
 
using namespace std;
typedef long long ll;
 
#define FAST ios_base::sync_with_stdio(false); cin.tie(0); cout.tie(0);
#define mp make_pair
#define pb push_back
#define lp(i,s,f) for(ll i = s; i < ll(f); i++)
#define inF freopen("inp.txt", "r", stdin);
#define outF freopen("out.txt", "w", stdout);
#define endl '\n'
#define MOD 1000000007
#define mm(arr) memset(arr, 0, sizeof(arr))
#define F first
#define S second
#define int ll
 
int32_t main(){
    FAST

    inF
    outF

    int t; cin >> t;
    while(t--){
        int n, a, b, c; cin >> n >> a >> b >> c;
        int lo = 1, hi = n + 1 ,mid;
        while(lo <= hi){
            mid = (lo + hi) / 2;
            int total = (mid + 2) / 3 * a + (mid + 1) / 3 * b + mid / 3 * c;
            if(total >= n){
                //ans = mid;
                hi = mid - 1;
            }
            else{
                //ans = mid;
                lo = mid + 1;
            }
        }
        cout << "hi: " << hi << " low: " << lo << " mid: " << mid << endl;
    }
    return 0;
}