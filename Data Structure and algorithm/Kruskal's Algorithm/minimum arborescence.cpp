/*#include <bits/stdc++.h>
using namespace std;


vector<pair<pair<int,int>,int>> edmonds(vector<vector<pair<int,int>>> adj, int root, int n) {
    const int INF = 1e9;
    vector<pair<pair<int,int>,int>> finalEdges;
    vector<vector<pair<int,int>>> adjOrig = adj;

    while (true) {
        vector<int> in(n, INF), parent(n, -1);
        in[root] = 0;
        for (int u = 0; u < n; u++) {
            for (auto &e : adj[u]) {
                int v = e.first, w = e.second;
                if (u != v && w < in[v] && v != root) {
                    in[v] = w;
                    parent[v] = u;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (i == root) continue;
            if (in[i] == INF) {
                cout << "No arborescence found!" << endl;
                return {};
            }
        }

        vector<int> comp(n, -1), mark(n, -1);
        int cycleID = 0;

        for (int i = 0; i < n; i++) {
            int v = i;
            while (v != -1 && v != root && comp[v] == -1 && mark[v] != i) {
                mark[v] = i;
                v = parent[v];
            }
            if (v != -1 && v != root && comp[v] == -1) {
                int u = parent[v];
                comp[v] = cycleID;
                while (u != v) {
                    comp[u] = cycleID;
                    u = parent[u];
                }
                cycleID++;
            }
        }

        if (cycleID == 0) {
            for (int i = 0; i < n; i++) {
                if (i != root) finalEdges.push_back({{parent[i], i},in[i]});
            }
            return finalEdges;
        }

        int newN = cycleID;
        for (int i = 0; i < n; i++)
            if (comp[i] == -1) comp[i] = newN++;

     vector<vector<pair<int,int>>> newAdj(newN);
      vector<tuple<int,int,int>> chosenEdges;

     for (int u = 0; u < n; u++) {
     for (auto &p : adj[u]) {
        int v = p.first;
        int w = p.second;

        int u2 = comp[u];
        int v2 = comp[v];
        if (u2 == v2) continue;

        int newW = w - in[v];
        newAdj[u2].push_back({v2, newW});

        if (v2 < cycleID)
            chosenEdges.push_back({u, v, w});
    }
}


        for (int i = 0; i < n; i++)
            if (i != root && comp[i] < cycleID)
                finalEdges.push_back({{parent[i], i},in[i]});

        adj = newAdj;
        n = newN;
        root = comp[root];
    }
}

int main() {
    int n, e, r;
    cin >> n >> e >> r;

    vector<vector<pair<int,int>>> adj(n);

    for (int i = 0; i < e; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v,w});
    }

    auto res = edmonds(adj, r, n);

    int sum = 0;
    cout << "Edges in arborescence:\n";
    for (auto &p : res) {
        cout << p.first.first << " -> " << p.first.second<< " (" << p.second << ")"<<endl;
        sum+=p.second;
    }
    cout << "Total weight = " << sum << endl;

}*/

/*#include <bits/stdc++.h>
using namespace std;

// Finds a minimum arborescence rooted at 'root'
vector<pair<int,int>> arborescence(vector<vector<pair<int,int>>>& adj, int root, int n) {
    const int INF = 1e9;
    vector<int> in(n, INF), parent(n, -1);

    // Step 1: select min incoming edge for each node
    in[root] = 0;
    for(int u = 0; u < n; u++) {
        for(auto &e : adj[u]) {
            int v = e.first, w = e.second;
            if(u != v && v != root && w < in[v]) {
                in[v] = w;
                parent[v] = u;
            }
        }
    }

    // Check for unreachable nodes
    for(int i = 0; i < n; i++) {
        if(i != root && in[i] == INF) {
            cout << "No arborescence found!" << endl;
            return {};
        }
    }

    // Step 2: detect all cycles
    vector<int> vis(n, -1);
    vector<vector<int>> allCycleNodes;
    vector<vector<pair<int,int>>> allCycleEdges;

    for(int i = 0; i < n; i++) {
        if(i == root || vis[i] != -1) continue;
        int cur = i;
        vector<int> path;
        while(cur != -1 && cur != root && vis[cur] == -1) {
            vis[cur] = i;
            path.push_back(cur);
            cur = parent[cur];
        }
        if(cur != -1 && cur != root && vis[cur] == i) {
            // Cycle detected
            vector<int> cycleNodes;
            int start = cur;
            cycleNodes.push_back(start);
            int p = parent[start];
            while(p != start) {
                cycleNodes.push_back(p);
                p = parent[p];
            }

            // Map cycle edges
            vector<pair<int,int>> cycleEdges;
            for(int j = 0; j < cycleNodes.size(); j++) {
                int u = parent[cycleNodes[j]];
                int v = cycleNodes[j];
                cycleEdges.push_back({u,v});
            }

            cout<<"The nodes in the cycle are "<<endl;
        for(int x : cycleNodes) cout<<x<<" ";
        cout<<endl;

        cout<<"The edges in the cycle are "<<endl;
        for(auto it:cycleEdges) {cout<<it.first<<" "<<it.second<<endl;}


            allCycleNodes.push_back(cycleNodes);
            allCycleEdges.push_back(cycleEdges);
        }
    }

    vector<pair<int,int>> result;
    int sum = 0;

    // Step 3: break cycles minimally (remove one edge from each cycle)
set<int> cycleSet;
for(auto &cycle : allCycleNodes)
    for(int node : cycle)
        cycleSet.insert(node);

// Add edges from root directly
for(auto &edge : adj[root]) {
    if(!cycleSet.count(edge.first)) {
        result.push_back({root, edge.first});
        sum += edge.second;
    }
}

// Add edges from non-cycle nodes
for(int v = 0; v < n; v++) {
    if(v == root || cycleSet.count(v)) continue;
    int u = parent[v];
    if(u != -1) {
        result.push_back({u,v});
        sum += in[v]; // or original weight from adj[u] -> v
    }
}

// Add cycle edges (remove one edge with maximum weight)
for(auto &edges : allCycleEdges) {
    int idxRemove = -1, maxW = -1;
    for(int i = 0; i < edges.size(); i++) {
        int u = edges[i].first, v = edges[i].second;
        for(auto &e : adj[u]) {
            if(e.first == v && e.second > maxW) {
                maxW = e.second;
                idxRemove = i;
            }
        }
    }
    for(int i = 0; i < edges.size(); i++) {
        if(i == idxRemove) continue;
        int u = edges[i].first, v = edges[i].second;
        for(auto &e : adj[u]) {
            if(e.first == v) {
                sum += e.second;
                result.push_back({u,v});
                break;
            }
        }
    }
}


    cout << "Total weight = " << sum << endl;
    return result;
}

int main() {
    int n,e,r;
    cin >> n >> e >> r;

    vector<vector<pair<int,int>>> adj(n);
    for(int i = 0; i < e; i++){
        int u,v,w;
        cin >> u >> v >> w;
        adj[u].push_back({v,w});
    }

    auto res = arborescence(adj,r,n);
    cout << "Edges in the arborescence:" << endl;
    for(auto &p: res)
        cout << p.first << "->" << p.second << endl;
}*/


/*#include<bits/stdc++.h>


using namespace std;


vector<pair<int,int>> arbor(vector<vector<pair<int,int>>>&adj, int n,int m, int r)
{
    vector<int>in(n,1e18);
    vector<int>parent(n,-1);
    vector<vector<pair<int,int>>>adj1=adj;
    in[r]=0;
    for(int i=0; i<n; i++)
    {
        for(auto& it:adj1[i])
        {
            if(it.second<in[it.first] && i!=it.first && it.first!=r)
            {
                in[it.first]=it.second;
                parent[it.first]=i;
            }


        }
    }

    for(int i=0; i<n; i++)
    {
        for(auto& it:adj1[i])
        {
            it.second-=in[it.first];
        }


    }



    for(int i=0; i<n; i++)
    {
        if(in[i]==1e18)
        {
            cout<<"No arborescence found!"<<endl;
            return {};
        }
    }

    //cycle detection


    vector<int> vis2(n, 0);
    vector<int> cycleNodes;
    vector<pair<int,int>> cycleEdges;

    for(int v = 0; v < n; v++)
    {
        if(v == r) continue;

        int x = v;
        while(x != -1 && x != r && vis2[x] == 0)
        {
            vis2[x] = v + 1;
            x = parent[x];
        }

        if(x != -1 && x != r && vis2[x] == v + 1)
        {

            int cur = parent[x];
            cycleNodes.push_back(x);

            while(cur != x)
            {
                cycleNodes.push_back(cur);
                cur = parent[cur];
            }

            for(int i=0; i<cycleNodes.size(); i++)
            {
                int a = cycleNodes[i];
                int b = parent[a];
                cycleEdges.push_back({b, a});
            }

            break;
        }
    }


    int sum = 0;
    vector<pair<int,int>> result;

    bool hasCycle = !cycleEdges.empty();

    if(hasCycle)
    {
        reverse(cycleNodes.begin(), cycleNodes.end());
        reverse(cycleEdges.begin(), cycleEdges.end());
        cycleEdges.pop_back();

        cout<<"The nodes in the cycle are "<<endl;
        for(int x : cycleNodes) cout<<x<<" ";
        cout<<endl;

        cout<<"The edges in the cycle are "<<endl;
        for(auto it: cycleEdges) cout<<it.first<<" "<<it.second<<" ";
        cout<<endl;
    }
    else
    {
        cout << "No cycle detected." << endl;

        for(int v = 0; v < n; v++)
        {
            if(v == r) continue;
            int p = parent[v];
            if(p == -1) continue;

            sum += in[v];
            result.push_back({p, v});
        }

        cout << "The weight is: " << sum << endl;
        return result;
    }



    for(auto &e : cycleEdges)
    {
        int u = e.first, v = e.second;

        for(auto &edge : adj[u])
        {
            if(edge.first == v)
            {
                sum += edge.second;
                result.push_back({u, v});
                break;
            }
        }
    }


    set<int> cycleSet;
    for(int node : cycleNodes)
        cycleSet.insert(node);

    for(int v = 0; v < n; v++)
    {


        if(cycleSet.count(v))
            continue;

        for(auto &edge : adj[v])
        {

            sum += edge.second;
            result.push_back({v, edge.first});
            break;
        }
    }




    cout << "The weight is: " << sum << endl;
    return result;



}

int main()
{
    int n,e,r;
    cout<<"Enter the number of nodes: "<<endl;
    cin>>n;
    cout<<"Enter the number of edges: "<<endl;
    cin>>e;
    cout<<"Enter the root node: "<<endl;
    cin>>r;
    vector<vector<pair<int,int>>>adj(n);
    int a,b,c;
    for(int i=0; i<e; i++)
    {
        cin>>a>>b>>c;
        adj[a].push_back({b,c});
    }
    vector<pair<int,int>>result;
    result=arbor(adj,n,e,r);

    for(auto it:result)
    {
        cout<<it.first<<"->"<<it.second<<endl;

    }



}*/

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> msa(vector<int> &V, vector<vector<int>> &E, int r) {
    // Step 1: remove edges entering root
    vector<vector<int>> filteredE;
    for (auto &e : E)
        if (e[1] != r) filteredE.push_back(e);
    E = filteredE;

    // Step 2: minimum incoming edges
    unordered_map<int,int> pi; // parent mapping
    for (int v : V) {
        vector<vector<int>> incoming;
        for (auto &e : E)
            if (e[1] == v) incoming.push_back(e);

        if (incoming.empty()) continue;

        vector<int> best = incoming[0];
        for (auto &e : incoming)
            if (e[2] < best[2]) best = e;

        pi[v] = best[0];
    }

    // Step 3: find cycle
    int cycle_vertex = -1;
    for (int v : V) {
        if (cycle_vertex != -1) break;

        set<int> visited;
        int nxt = pi.count(v) ? pi[v] : -1;

        while (nxt != -1) {
            if (visited.count(nxt)) {
                cycle_vertex = nxt;
                break;
            }
            visited.insert(nxt);
            if (!pi.count(nxt)) break;
            nxt = pi[nxt];
        }
    }

    // Step 4: no cycle
    if (cycle_vertex == -1) {
        vector<vector<int>> result;
        for (auto &p : pi) {
            for (auto &e : E)
                if (e[0] == p.second && e[1] == p.first) result.push_back(e);
        }
        return result;
    }

    // Step 5: collect cycle nodes
    vector<int> C;
    C.push_back(cycle_vertex);
    int nxt = pi[cycle_vertex];
    while (nxt != cycle_vertex) {
        C.push_back(nxt);
        nxt = pi[nxt];
    }

    // Step 6: contract cycle
    int v_c = -cycle_vertex * cycle_vertex;

    vector<int> Vp;
    for (int v : V)
        if (find(C.begin(), C.end(), v) == C.end()) Vp.push_back(v);
    Vp.push_back(v_c);

    vector<vector<int>> Ep;
    vector<vector<int>> corr;

    for (auto &e : E) {
        int u = e[0], v = e[1];
        bool uC = find(C.begin(), C.end(), u) != C.end();
        bool vC = find(C.begin(), C.end(), v) != C.end();

        if (!uC && vC) {
            int w_piv = 0;
            for (auto &edge : E)
                if (edge[1] == v && edge[0] == pi[v]) w_piv = edge[2];

            Ep.push_back({u, v_c, e[2] - w_piv});
            corr.push_back(e);
        }
        else if (uC && !vC) {
            Ep.push_back({v_c, v, e[2]});
            corr.push_back(e);
        }
        else if (!uC && !vC) {
            Ep.push_back(e);
            corr.push_back(e);
        }
    }

    // Step 7: recurse
    vector<vector<int>> tree = msa(Vp, Ep, r);

    // Step 8: expand cycle
    vector<int> cycle_edge = {-1,-1,-1};
    for (auto &e : tree) {
        if (e[1] == v_c) {
            int oldv = -1;
            for (int i = 0; i < Ep.size(); i++)
                if (Ep[i][0] == e[0] && Ep[i][1] == e[1]) { oldv = corr[i][1]; break; }
            cycle_edge = {pi[oldv], oldv, 0};
            break;
        }
    }

    vector<vector<int>> ret;
    for (auto &e : tree) {
        if (e[1] != v_c) {
            int oldv = -1;
            for (int i = 0; i < Ep.size(); i++)
                if (Ep[i][0] == e[0] && Ep[i][1] == e[1]) { oldv = i; break; }
            if (oldv != -1) ret.push_back(corr[oldv]);
        }
    }

    for (int v : C) {
        for (auto &e : E)
            if (e[1] == v && e[0] == pi[v]) ret.push_back(e);
    }

    ret.erase(remove_if(ret.begin(), ret.end(),
        [&](vector<int> &e){ return e[0]==cycle_edge[0] && e[1]==cycle_edge[1]; }), ret.end());

    return ret;
}

int main() {
    int n, m, r;
    cin >> n >> m >> r;

    vector<int> V(n);
    iota(V.begin(), V.end(), 0);

    vector<vector<int>> E(m, vector<int>(3));
    for (int i = 0; i < m; i++)
        cin >> E[i][0] >> E[i][1] >> E[i][2];

    auto result = msa(V, E, r);

    int sum = 0;
    cout << "Edges:\n";
    for (auto &e : result) {
        cout << e[0] << " -> " << e[1] << " (weight " << e[2] << ")\n";
        sum += e[2];
    }
    cout << "Total weight = " << sum << endl;
}


