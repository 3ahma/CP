bool inqueue[N];
int cnt[N];

// Returns true if successful, or false if a negative cycle is detected
bool spfa(int start, int n) {
    // 1. Initialize arrays
    for (int i = 1; i <= n; i++) {
        dist[i] = OOL;
        inqueue[i] = false;
        cnt[i] = 0;
    }
    
    queue<int> q;
    
    // 2. Setup the start node
    dist[start] = 0;
    q.push(start);
    inqueue[start] = true;
    
    // 3. The SPFA Loop
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        inqueue[u] = false; // They left the line, so they can re-enter later if needed
        
        for (auto e : adjlist[u]) {
            int v = e.first;
            int w = e.second;
            
            // If we found a strictly shorter path
            if (dist[u] != OOL && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                
                // Only push to the queue if they aren't already waiting in it
                if (!inqueue[v]) {
                    q.push(v);
                    inqueue[v] = true;
                    cnt[v]++;
                    
                    // The Cycle Trap: If a node enters the queue N times, a negative cycle exists
                    if (cnt[v] >= n) {
                        return false; 
                    }
                }
            }
        }
    }
    
    return true; // Shortest paths found successfully
}