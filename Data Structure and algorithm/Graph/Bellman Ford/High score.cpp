#include<bits/stdc++.h>
using namespace std;

const long long INF= (long long)1e18;

long long bellman(int src, int dest, vector<vector<pair<int,long long>>>&adj){
    int n=adj.size()-1;
    vector<long long> dist(n + 1, -INF);
    dist[src] = 0;


    for (int i = 1; i <= n - 1; i++) {
        for (int u = 1; u <= n; u++) {
            for (auto it : adj[u]) {
                int v = it.first;
                long long w = it.second;
                if (dist[u] != -INF && dist[u] + w > dist[v]) {
                    dist[v] = dist[u] + w;
                }
            }
        }
    }

    long long y = dist[dest];


    vector<int> updated(n + 1, 0);
    for (int u = 1; u <= n; u++) {
        for (auto it : adj[u]) {
            int v = it.first;
            long long w = it.second;
            if (dist[u] != -INF && dist[u] + w > dist[v]) {
                dist[v] = dist[u] + w;
                updated[v] = 1;
            }
        }
    }


    queue<int> q;
    vector<int> vis(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        if (updated[i]) {
            q.push(i);
            vis[i] = 1;
        }
    }

    while (!q.empty()) {
        int u = q.front(); q.pop();
        if (u == dest) return -1;
        for (auto it : adj[u]) {
            int v = it.first;
            if (!vis[v]) {
                vis[v] = 1;
                q.push(v);
            }
        }
    }

    if (dist[dest] == -INF) return -1;
    return dist[dest];
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,long long>>>adj(n+1);
    int a,b;
    long long x;
    for(int i=1;i<=m;i++){
        cin>>a>>b>>x;
        adj[a].push_back({b,x});
    }

    long long dist=bellman(1,n,adj);
    cout<<dist<<endl;
    return 0;
}
