#include<bits/stdc++.h>

using namespace std;

class disjoint_set{
    vector<int>ranks,parent;
public:
    disjoint_set(int n){
      ranks.resize(n+1,0);
      parent.resize(n+1,0);
      for(int i=1;i<=n;i++){
         parent[i]=i;
       }
    }

    int find_par(int u){
        if(u==parent[u]){
            return u;
        }
        return parent[u]=find_par(parent[u]);

    }

    void unions(int a, int b){
        int a_par = find_par(a);
        int b_par = find_par(b);

        if(a_par==b_par)return;
        if(ranks[a_par]>ranks[b_par]){
            parent[b_par]=a_par;
        }
        else if(ranks[b_par]>ranks[a_par]){
            parent[a_par]=b_par;
        }
        else{
             parent[a_par]=b_par;
             ranks[b_par]++;
        }

    }

};

vector<pair<int,int>> kruskal(int n, vector<vector<pair<int,int>>>&adj){
    vector<pair<int,pair<int,int>>>edges;
    for(int i=1;i<=n;i++){
        for(auto it:adj[i]){
            int adjNode=it.first;
            int edgeweight=it.second;
            int node=i;
            if(i<adjNode){
            edges.push_back({edgeweight,{node,adjNode}});
        }
        }
    }

    sort(edges.begin(),edges.end());
    int mstweight=0;
    vector<pair<int,int>>MST;
    disjoint_set ds(n);
    for(auto it:edges){
        int wt=it.first;
        int u=it.second.first;
        int v=it.second.second;
        if(ds.find_par(u)!=ds.find_par(v)){
            MST.push_back({u,v});
            mstweight+=wt;
            ds.unions(u,v);
        }
        else{
            continue;
        }
    }

    cout << "Total weight of MST: " << mstweight << endl;
 return MST;

}

int main()
{
    int n, e;
    cout << "Enter number of nodes: ";
    cin >> n;
    cout << "Enter number of edges: ";
    cin >> e;

    vector<vector<pair<int, int>>> adj(n+1);
    cout << "Enter edges (u v w):\n";
    for (int i = 1; i <= e; i++)
    {
        int u, v;
        int w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    vector<pair<int,int>>x;
    x=kruskal(n, adj);
    for(int i=0; i<x.size(); i++)
    {
        cout<<"("<<x[i].first<<","<<x[i].second<<") "<<endl;
    }
    return 0;
}
