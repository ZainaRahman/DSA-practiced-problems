#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;


vector<int> bellman(int n, vector<vector<pair<int, int>>>& adj, int source) {
    vector<int> dist(n, INF);
    dist[0] = 0;

    for (int i = 1; i < n; i++) {
        for (int u = 0; u < n; u++) {
            for (auto edge : adj[u]) {
                int v = edge.first;
                int w = edge.second;
                if (dist[u] != INF && dist[u] + w < dist[v])
                    dist[v] = dist[u] + w;
            }
        }
    }


    for (int u = 0; u < n; u++) {
        for (auto edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;
            if (dist[u] != INF && dist[u] + w < dist[v]) {
                cout << "Graph contains a negative weight cycle!" << endl;
                exit(0);
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<dist[i]<<" ";
    }
    cout<<endl;
    return dist;
}


vector<int> dijkstra(int n, vector<vector<pair<int, int>>>& adj, int source) {
    vector<int> dist(n, INF);
    dist[source] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, source});

    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();

        if (d > dist[u]) continue;

        for (auto edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;

            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}


void johnson(int n, vector<vector<pair<int, int>>>& adj) {

    vector<vector<pair<int, int>>> adjcopy = adj;
    for(int i=0;i<n;i++){
        adjcopy[0].push_back({i,0});
    }
    vector<int> h = bellman(n, adjcopy, 0);


    vector<vector<pair<int, int>>> newAdj(n);
    for (int u = 0; u < n; u++) {
        for (auto edge : adj[u]) {
            int v = edge.first;
            int w = edge.second + h[u] - h[v];
            newAdj[u].push_back({v, w});
        }
    }


    vector<vector<int>> distMatrix(n, vector<int>(n, INF));
    for (int u = 1; u < n; u++) {
        vector<int> dist = dijkstra(n, newAdj, u);
        for (int v = 1; v < n; v++) {
            if (dist[v] < INF)
                distMatrix[u][v] = dist[v] - h[u] + h[v];
        }
    }


    cout << "\nAll-Pairs Shortest Path Matrix:\n";
    for (int i = 1; i < n; i++) {
        cout << "From " << i << ": ";
        for (int j = 1; j < n; j++) {
            if (distMatrix[i][j] == INF)
                cout << "INF ";
            else
                cout << distMatrix[i][j] << " ";
        }
        cout << endl;
    }
}


int main() {
    int n, m;
    cout << "Enter the number of nodes: ";
    cin >> n;
    cout << "Enter the number of edges: ";
    cin >> m;

    vector<vector<pair<int, int>>> adj(n+1);

    cout << "Enter edges (a b w):\n";
    for (int i = 1; i <= m; i++) {
        int a, b, w;
        cin >> a >> b >> w;
        adj[a].push_back({b, w});
    }

    johnson(n+1, adj);
    return 0;
}
