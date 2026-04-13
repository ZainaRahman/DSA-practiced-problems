#include<bits/stdc++.h>

using namespace std;

const long long INF= (long long)1e18;

void bellman(int src, int n, vector<vector<pair<int,long long>>>&adj){
    vector<long long>dist(n+1);
    vector<int>parent(n+1,-1);
    for(int i=1;i<=n;i++){
        dist[i]=INF;
    }
    dist[src]=0;
    int x=-1;
    for(int i=1;i<=n-1;i++){
        for(int u=1;u<=n;u++){
           for(auto it:adj[u]){
            int node=it.first;
            long long edgeweight=it.second;
            if(dist[u]+edgeweight<dist[node]){
                dist[node]=dist[u]+edgeweight;
                parent[node]=u;
            }
           }
        }
    }

    for (int u = 1; u <= n; u++) {
        for (auto it : adj[u]) {
            int v = it.first;
            long long w = it.second;
            if (dist[u] + w < dist[v]) {
                parent[v] = u;
                x = v;
                break;
            }
        }
        if (x != -1) break;
    }

    if (x == -1) {
        cout << "NO"<<endl;
    } else {
        cout << "YES"<<endl;
        for (int i = 0; i < n; i++) x = parent[x];

        vector<int> cycle;
        for (int v = x;; v = parent[v]) {
            cycle.push_back(v);
            if (v == x && cycle.size() > 1) break;
        }
        reverse(cycle.begin(), cycle.end());
        for (int v : cycle) cout << v << " ";
        cout << "\n";
    }

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin>>n>>m;
    int a,b;
    long long c;
    vector<vector<pair<int,long long>>>adj(n+1);
    for(int i=1;i<=m;i++){
        cin>>a>>b>>c;
        adj[a].push_back({b,c});
    }
    bellman(1,n,adj);

}
