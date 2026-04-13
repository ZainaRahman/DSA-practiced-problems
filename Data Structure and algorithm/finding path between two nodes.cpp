#include<bits/stdc++.h>

using namespace std;

int finduser(vector<int>&users, int a){
    for(int i=0;i<users.size();i++){
    if(users[i]==a)
        return i;
    }
    return -1;


}

void bfswithdistance(vector<vector<int>>&adj,int start,int maxi,int sn,int en){
    stack<int>s;
    s.push(start);
    vector<int>vis(maxi);
    vector<int>distance(maxi,-1);
    vector<int>bfs;
    vector<int>parent(maxi,-1);
    vis[start]=1;
    distance[start]=0;
    int node;
    while(!s.empty()){
        node=s.top();
        s.pop();
        bfs.push_back(node);


    for(const auto &p:adj[node]){
        if(!vis[p]){
            vis[p]=1;
            distance[p]=distance[node]+1;
            s.push(p);
            parent[p]=node;
        }
    }
    }

    for(int i=0;i<bfs.size();i++){
        cout<<bfs[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<bfs.size();i++){
        cout<<distance[bfs[i]]<<" ";
    }
    cout<<endl;
    vector<int>path;
    for(int at=en;at!=-1;at=parent[at]){
        path.push_back(at);
    }

    reverse(path.begin(),path.end());

    cout<<"The shortest path between the node "<<sn<<" and "<<en<<" is :";
    for(const auto &p:path){
        cout<<p<<" ";
    }
    cout<<endl;
}


int main(){
    int y;
    cin>>y;
     int u,v;
    vector<vector<int>>adj(1000);
    vector<int>users;
    while(y--){
       cin>>u>>v;
       adj[u].push_back(v);
       adj[v].push_back(u);
       int uindex=finduser(users,u);
       if(uindex==-1){
       users.push_back(u);
       }
       int vindex=finduser(users,v);
       if(vindex==-1){
       users.push_back(v);


    }
    }

    cout<<"The adjacency list will be :"<<endl;
    for(int i=0;i<users.size();i++){
        cout<<"The adjacent nodes of "<<users[i]<<" are: ";
        for(const auto &p:adj[users[i]]){
            cout<<p<<" ";
        }
        cout<<endl;
    }

    cout<<"The path finding "<<endl;
    bfswithdistance(adj,7,10,7,9);
    return 0;

}
