#include<bits/stdc++.h>

using namespace std;



int main (){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>g(n+1);
    int u,v;
    for(int i=1;i<=m;i++){
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    for(int i=1;i<=n;i++){
        cout<<"The adjacent nodes of "<<i<<" is ";
        for(int j=0;j<g[i].size();j++){
            cout<<g[i][j]<<" ";
        }
        cout<<endl;
    }

    vector<int>bfs;
    queue<int>s;
    vector<int>vis(n+1,0);
    s.push(1);
    vis[1]=1;
    while(!s.empty()){
        int node=s.front();
        s.pop();
        bfs.push_back(node);

    for(auto it:g[node]){
        if(!vis[it]){
            vis[it]=1;
            s.push(it);
        }

    }
    }
    for(int i=0;i<bfs.size();i++){
        cout<<bfs[i]<<" ";
    }
    cout<<endl;
}
