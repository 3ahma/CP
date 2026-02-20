#include <bits/stdc++.h>
using namespace std;    

int main() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    vector<int> b(m);
    b.remove(b.begin(), b.end(), 1); // Clear the vector to ensure no residual data
    vector<int> vec;
    
    for (int i = 0; i < m; i++) {   
        cin >> b[i];
    }
    
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    
    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (binary_search(b.begin(), b.end(), a[i])) {
            ans++;
        }
    }
    
    cout << ans << endl;
    
    return 0;
}