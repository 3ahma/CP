#include <bits/stdc++.h>
using namespace std;

#define int long long
const int INF = 1e18; // Safe infinity for paths

// A clean struct to handle Matrix operations
struct Matrix {
    int n;
    vector<vector<int>> mat;
    
    // Constructor initializes matrix with Infinity
    Matrix(int size) {
        n = size;
        mat.assign(n, vector<int>(n, INF));
    }
    
    // Operator overloading for Min-Plus Matrix Multiplication
    Matrix operator*(const Matrix& other) const {
        Matrix res(n);
        for (int i = 0; i < n; i++) {
            for (int k = 0; k < n; k++) {
                // Optimization: Skip if the intermediate path doesn't exist
                if (mat[i][k] == INF) continue; 
                for (int j = 0; j < n; j++) {
                    if (other.mat[k][j] == INF) continue;
                    
                    // The Min-Plus formula: C[i][j] = min(C[i][j], A[i][k] + B[k][j])
                    res.mat[i][j] = min(res.mat[i][j], mat[i][k] + other.mat[k][j]);
                }
            }
        }
        return res;
    }
};

// The Repeated Squaring Algorithm (Binary Exponentiation)
Matrix matrixExpo(Matrix base, int power) {
    int n = base.n;
    Matrix res(n);
    
    // Create the Min-Plus Identity Matrix
    for (int i = 0; i < n; i++) {
        res.mat[i][i] = 0; 
    }
    
    // The core Repeated Squaring logic
    while (power > 0) {
        // If the current binary bit is 1, multiply the base into our result
        if (power % 2 == 1) {
            res = res * base;
        }
        
        // Square the base for the next bit (M -> M^2 -> M^4 -> M^8...)
        base = base * base;
        
        // Shift to the next binary bit
        power /= 2;
    }
    
    return res;
}

signed main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    
    int n, m; // n cities, m roads
    if (!(cin >> n >> m)) return 0;
    
    Matrix adj(n);
    
    // Initialize the adjacency matrix with 0s on the diagonal (phantom edges)
    for (int i = 0; i < n; i++) {
        adj.mat[i][i] = 0;
    }
    
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        u--; v--; // Convert to 0-based indexing
        
        // Handle multiple roads between the same cities by keeping the minimum
        adj.mat[u][v] = min(adj.mat[u][v], w);
        adj.mat[v][u] = min(adj.mat[v][u], w); // If undirected
    }
    
    // Calculate shortest paths using at most (n-1) edges
    Matrix shortest_paths = matrixExpo(adj, n - 1);
    
    // Output the resulting distance matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (shortest_paths.mat[i][j] == INF) cout << "INF ";
            else cout << shortest_paths.mat[i][j] << " ";
        }
        cout << "\n";
    }
    
    return 0;
}