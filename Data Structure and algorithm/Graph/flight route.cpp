#include <bits/stdc++.h>
using namespace std;


vector<long long> shortpath(int beginno, int endno, vector<vector<pair<int,int>>>& adj, int k) {
    int n = adj.size();
    vector<vector<long long>> dist(n, vector<long long>());
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> pq;

    pq.push({0, beginno});

    while (!pq.empty()) {
        auto cost = pq.top().first;
        auto node= pq.top().second;

        pq.pop();

        if (dist[node].size() >= k) continue;

        dist[node].push_back(cost);

        if (node == endno && dist[node].size() == k)
            break;

        for (auto it : adj[node]) {
            long long newCost = cost + it.second;
            pq.push({newCost, it.first});
        }
    }

    return dist[endno];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<pair<int,int>>> adj(n + 1);
    for (int i = 1; i <= m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
    }

    vector<long long> result = shortpath(1, n, adj, k);


    for (auto x : result) cout << x << " ";
    cout << "\n";

    return 0;
}




