#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> Prims(int source, int n,
    vector<vector<pair<int,int>>> &adj, int &cost)
{
    vector<int> visited(n, 0);
    vector<pair<int,int>> MST;

    priority_queue<
        pair<int, pair<int,int>>,
        vector<pair<int, pair<int,int>>>,
        greater<pair<int, pair<int,int>>> > pq;

    pq.push({0, {source, -1}});
    cost = 0;

    while(!pq.empty())
    {

        int w=pq.top().first;
        int u=pq.top().second.first;
        int parent=pq.top().second.second;
        pq.pop();

        if(visited[u]) continue;
        visited[u] = 1;

        if(parent != -1) {
            MST.push_back({parent, u});
            cost += w;
        }

        for(auto &edge : adj[u]) {
            int v = edge.first, wt = edge.second;
            if(!visited[v])
                pq.push({wt, {v, u}});
        }
    }

    return MST;
}

void removeEdge(int u, int v, vector<vector<pair<int,int>>>& adj)
{
    // remove (v, w) from adj[u]
    for(int i = 1; i < =adj[u].size(); i++) {
        if(adj[u][i].first == v) {
            adj[u].erase(adj[u].begin() + i);
            break;
        }
    }

    // remove (u, w) from adj[v]
    for(int i = 1; i <= adj[v].size(); i++) {
        if(adj[v][i].first == u) {
            adj[v].erase(adj[v].begin() + i);
            break;
        }
    }
}


int main()
{
    int n, e;
    cin >> n >> e;

    vector<vector<pair<int,int>>> adj(n);

    for(int i=0;i<e;i++){
        int u,v,w;
        cin >> u >> v >> w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    int src;
    cin >> src;

    int S1, S2 = INT_MAX;

    // build MST
    vector<pair<int,int>> mst = Prims(src, n, adj, S1);

    // get second MST
    for(auto &edge : mst) {
        int u = edge.first, v = edge.second;

        vector<vector<pair<int,int>>> temp = adj;

        removeEdge(u, v, temp);

        int altCost;
        vector<pair<int,int>> dummy = Prims(src, n, temp, altCost);

        if(dummy.size() == n-1)  // valid MST
            S2 = min(S2, altCost);
    }

    if(S2 == INT_MAX) S2 = S1;

    cout << S1 << " " << S2 << endl;
}
