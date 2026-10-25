#include <bits/stdc++.h>
using namespace std;

#define int long long
const int INF = 1e18;
const int OOL = 0x3f3f3f3f3f3f3f3fLL;
int n;
vector<vector<int>> dist(n + 1, vector<int>(n + 1, INF));

void floyd_warshall(int n) {
    for (int k = 1; k <= n; k++) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                
                // Optimization: Only try to build a path if the two halves actually exist
                if (dist[i][k] != OOL && dist[k][j] != OOL) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
                
            }
        }
    }
}

signed main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    
    int m, q;
    if (!(cin >> n >> m >> q)) return 0;
    
    for (int i = 1; i <= n; i++) {
        dist[i][i] = 0;
    }
    
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        
        dist[u][v] = min(dist[u][v], w);
        dist[v][u] = min(dist[v][u], w);
    }


    
    while (q--) {
        int u, v;
        cin >> u >> v;
        
        if (dist[u][v] == INF) {
            cout << -1 << "\n";
        } else {
            cout << dist[u][v] << "\n";
        }
    }
    
    return 0;
}