#include <bits/stdc++.h>
using namespace std;

set<pair<int,int>> msa(set<int> V,set<pair<int,int>> E,int r,map<pair<int,int>, int> &w)
{

    for (auto e : E)
    {
        if (e.second == r)
        {
            E.erase(e);
            w.erase(e);
        }
    }


    map<int,int> pi;
    for (int v : V)
    {
        if (v == r) continue;

        vector<int> incoming;
        for (auto e : E)
            if (e.second == v) incoming.push_back(e.first);

        if (incoming.empty())
        {
            cout << "No arborescence exists: node " << v << " has no incoming edges." << endl;
            return {};
        }

        // find minimum incoming edge
        int bestU = incoming[0];
        int bestW = w[ {bestU, v}];
        for (int u : incoming)
            if (w[ {u, v}] < bestW)
            {
                bestW = w[ {u, v}];
                bestU = u;
            }

        pi[v] = bestU;
    }


    // finding cycle
    int cycle_vertex = -1;
    for (int v : V)
    {
        if (cycle_vertex != -1) break;

        set<int> visited;
        int nxt = pi.count(v) ? pi[v] : -1;

        while (nxt != -1)
        {
            if (visited.count(nxt))
            {
                cycle_vertex = nxt;
                break;
            }
            visited.insert(nxt);

            if (!pi.count(nxt)) break;
            nxt = pi[nxt];
        }
    }

    //  if no cycle
    if (cycle_vertex == -1)
    {
        set<pair<int,int>> result;
        for (auto &p : pi)
            result.insert({p.second, p.first});
        return result;
    }

    //collecting cycle nodes
    set<int> C;
    C.insert(cycle_vertex);

    int nxt = pi[cycle_vertex];
    while (nxt != cycle_vertex)
    {
        C.insert(nxt);
        nxt = pi[nxt];
    }

    //contracting the cycle
    int v_c = -cycle_vertex * cycle_vertex;

    set<int> Vp;
    for (int v : V)
        if (!C.count(v)) Vp.insert(v);
    Vp.insert(v_c);

    set<pair<int,int>> Ep;
    map<pair<int,int>,int> wp;
    map<pair<int,int>, pair<int,int>> corr;

    for (auto e : E)
    {
        int u = e.first, v = e.second;

        bool uC = C.count(u);
        bool vC = C.count(v);

        if (!uC && vC)
        {
            pair<int,int> ne = {u, v_c};
            int newW = w[ {u,v}] - w[ {pi[v], v}];

            if (Ep.count(ne))
            {
                if (wp[ne] < newW) continue;
            }

            Ep.insert(ne);
            wp[ne] = newW;
            corr[ne] = {u, v};
        }

        else if (uC && !vC)
        {
            pair<int,int> ne = {v_c, v};

            if (Ep.count(ne))
            {
                auto old = corr[ne];
                if (w[ {old.first, v}] < w[ {u, v}])
                    continue;
            }

            Ep.insert(ne);
            wp[ne] = w[ {u,v}];
            corr[ne] = {u, v};
        }

        else if (!uC && !vC)
        {
            Ep.insert(e);
            wp[e] = w[e];
            corr[e] = e;
        }
    }

    //  recursing
    set<pair<int,int>> tree = msa(Vp, Ep, r, wp);

    // expand cycle
    pair<int,int> cycle_edge = {-1,-1};

    for (auto e : tree)
    {
        if (e.second == v_c)
        {
            int oldv = corr[ {e.first, v_c}].second;
            cycle_edge = {pi[oldv], oldv};
            break;
        }
    }

    set<pair<int,int>> ret;
    for (auto e : tree)
        ret.insert(corr[e]);

    for (int v : C)
        ret.insert({pi[v], v});

    ret.erase(cycle_edge);

    return ret;
}

int main()
{
    int n, m, r;
    cin >> n >> m >> r;

    set<int> V;
    for (int i = 0; i < n; i++)
        V.insert(i);

    set<pair<int,int>> E;
    map<pair<int,int>,int> w;

    for (int i = 0; i < m; i++)
    {
        int u,v,c;
        cin >> u >> v >> c;
        E.insert({u,v});
        w[ {u,v}] = c;
    }

    auto result = msa(V,E,r,w);

    int sum = 0;
    for (auto e : result)
        sum += w[e];

    if(sum>0)
    {
        for (auto e : result)
            cout << e.first << " -> " << e.second <<" ("<<w[e]<<")"<< endl;
        cout << "Total weight = " << sum << endl;
    }
}



