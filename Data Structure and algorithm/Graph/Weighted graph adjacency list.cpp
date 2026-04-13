#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int,int>>> g(n+1); // adjacency list

    int s, t, wt;
    for (int i = 0; i < m; i++) {
        cin >> s >> t >> wt;
        g[s].push_back({t, wt}); // add neighbor
        g[t].push_back({s, wt}); // add reverse (undirected graph)
    }

    for (int i = 1; i <= n; i++) {
        cout << "The connected nodes and weights of " << i << " are: ";
        for (auto &it : g[i]) {
            cout << "(" << it.first << "," << it.second << ") ";
        }
        cout << "\n";
    }
    return 0;
}
