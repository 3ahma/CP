// A simple struct to represent a directed edge
struct Edge {
    int u, v, w;
};

const int OOL = 0x3f3f3f3f3f3f3f3fLL;
vector<Edge> edgelist;
int dist[N];

void bellman_ford(int start, int n) {
    for (int i = 1; i <= n; i++) {
        dist[i] = OOL;
    }
    dist[start] = 0;

    for (int i = 1; i <= n - 1; i++) {
        for (auto& edge : edgelist) {
            int u = edge.u;
            int v = edge.v;
            int w = edge.w;

            if (dist[u] != OOL && dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
            }
        }
    }

    bool has_negative_cycle = false;
    for (auto& edge : edgelist) {
        int u = edge.u;
        int v = edge.v;
        int w = edge.w;

        if (dist[u] != OOL && dist[u] + w < dist[v]) {
            has_negative_cycle = true;
            break;
        }
    }
}