#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> Prims(int source, int n, vector<vector<pair<int, int>>>& adj)
{
    vector<int> visited(n, 0);
    int sum=0;
    vector<pair<int,int>>MST;


    priority_queue<pair<int, pair<int, int>>,
                   vector<pair<int, pair<int, int>>>,
                   greater<pair<int, pair<int, int>>>> pq;
    pq.push({0, {source,-1}});


    while (!pq.empty())
    {
        int d = pq.top().first;
        int u = pq.top().second.first;
        if(pq.top().second.second!=-1 && !visited[u])
        {

            MST.push_back({pq.top().second.second,pq.top().second.first});
            sum+=pq.top().first;
            visited[u]=1;
        }
        pq.pop();

        for (auto edge : adj[u])
        {
            int v = edge.first;
            int w = edge.second;
            if(!visited[v])
            {
                pq.push({w, {v,u}});
            }
        }


    }
    cout <<"The cost of the MST is : "<<sum<<endl;
    return MST;

}


int main()
{
    int n, e;
    cout << "Enter number of nodes: ";
    cin >> n;
    cout << "Enter number of edges: ";
    cin >> e;

    vector<vector<pair<int, int>>> adj(n);
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < e; i++)
    {
        int u, v;
        int w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    int src;
    cout << "Enter source node: ";
    cin >> src;
    vector<pair<int,int>>x;
    x=Prims(src, n, adj);
    for(int i=0; i<x.size(); i++)
    {
        cout<<"("<<x[i].first<<","<<x[i].second<<") "<<endl;
    }
    return 0;
}
