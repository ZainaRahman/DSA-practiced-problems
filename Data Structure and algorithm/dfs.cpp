#include<bits/stdc++.h>

using namespace std;


void dfs(int node, vector<vector<int>>&adj, int vis[],vector<int>&ls){
    ls.push_back(node);
    vis[node]=1;
    for(auto it:adj[node]){
    if(!vis[it]){
        dfs(it,adj,vis,ls);
    }
    }

}




int main (){
    int n,m;
    cout<<"Enter the number of nodes : " <<endl;
    cin>>n;
    cout<<"Enter the number of input levels : " <<endl;
    cin>>m;
    vector<vector<int>>a(n+1);
    int u,v;
    for(int i=1;i<=m;i++){
      cin>>u>>v;
      a[u].push_back(v);
      a[v].push_back(u);

    }

    for(int i=1;i<=n;i++){
        cout<<"The adjacent nodes for node "<<i<<" is : ";
        for(int j=0;j<a[i].size();j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    int vis[n+1]={0};
    vector<int>ls;
    dfs(1,a,vis,ls);
    cout<<"The dfs traversal of the graph is : "<<endl;
    for(int i=0;i<ls.size();i++){
        cout<<ls[i]<<" ";
    }
    cout<<endl;

    return 0;


}
