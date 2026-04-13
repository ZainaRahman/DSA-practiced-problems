#include <bits/stdc++.h>
using namespace std;

void floyd(int n, vector<vector<int>>& adj) {
    vector<vector<int>> dist = adj;

    for (int k = 0; k < n; k++) {
      for (int i = 0; i < n; i++) {
          for (int j = 0; j < n; j++) {
              if (dist[i][k] != 1e9 && dist[k][j] != 1e9)
                  dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
        }
    }
}



    for (int i = 0; i < n; i++) {
        cout << "In the " << i << "th row: ";
        for (int j = 0; j < n; j++) {
            if (dist[i][j] == 1e9)
                cout << "INF ";
            else
                cout << dist[i][j] << " ";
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

    vector<vector<int>> adj(n, vector<int>(n, 1e9));

    for (int i = 0; i < n; i++)
        adj[i][i] = 0;

    cout << "Enter edges (a b c): " << endl;
    for (int i = 0; i < m; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        adj[a][b] = c;

    }

    floyd(n, adj);
}
