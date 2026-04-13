#include<bits/stdc++.h>
using namespace std;

vector<int> bellman(vector<vector<pair<int,int>>> &adj, int source, int nodes, vector<int> &parent)
{
    vector<int> dist(nodes, 1e9);
    dist[source] = 0;

    // FIX: Relax all nodes, NOT from 'source'
    for (int i = 1; i < nodes; i++)
    {
        for (int u = 0; u < nodes; u++)
        {
            for (auto it : adj[u])
            {
                int v = it.first;
                int wt = it.second;

                if (dist[u] != 1e9 && dist[u] + wt < dist[v])
                {
                    dist[v] = dist[u] + wt;
                    parent[v] = u;
                }
            }
        }
    }

    return dist;
}

void negation(vector<vector<pair<int,int>>> &adj, int source, int n, vector<int> &dist, vector<int> &parent)
{
    int start = -1;

    // FIX: check all nodes, not from source
    for (int u = 0; u < n; u++)
    {
        for (auto it : adj[u])
        {
            int v = it.first;
            int wt = it.second;

            if (dist[u] != 1e9 && dist[u] + wt < dist[v])
            {
                cout << "Negative cycle exists" << endl;
                parent[v] = u;   // still allowed
                start = v;
            }
        }
    }

    if (start == -1)
    {
        cout << "No negative cycle reachable." << endl;
        return;
    }

    // FIX: Move 'start' inside the cycle by walking n times
    int y = start;
    for (int i = 0; i < n; i++)
        y = parent[y];

    // Extract cycle
    vector<int> path;
    int cur = y;
    path.push_back(cur);
    cur = parent[cur];

    while (cur != y)
    {
        path.push_back(cur);
        cur = parent[cur];
    }
    path.push_back(y);

    reverse(path.begin(), path.end());

    for (int x : path) cout << x << " ";
    cout << endl;
}

int main()
{
    int nodes, edges;
    cout << "Enter the number of nodes :";
    cin >> nodes;

    cout << "Enter the number of edges :";
    cin >> edges;

    vector<vector<pair<int,int>>> adj(nodes);

    int u, v, w;
    for (int i = 0; i < edges; i++)
    {
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }

    int source;
    cout << "Enter the source: ";
    cin >> source;

    vector<int> parent(nodes, -1);

    vector<int> dist = bellman(adj, source, nodes, parent);

    cout << "The distance array is: " << endl;
    for (int i = 0; i < nodes; i++)
    {
        cout << "The distance of node " << i << ": " << dist[i] << endl;
    }

    negation(adj, source, nodes, dist, parent);

    return 0;
}
