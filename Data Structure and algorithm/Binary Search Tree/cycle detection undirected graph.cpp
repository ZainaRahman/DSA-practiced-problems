#include<bits/stdc++.h>


using namespace std;


bool detect(int src,vector<vector<int>>&g,vector<int>&vis){
    queue<pair<int,int>>q;
    q.push({src,-1});
    vis[src]=1;
    while(!q.empty()){
        auto main=q.front();
        q.pop();
        int node=main.first;
        int adjnode=main.second;
        for(auto adjacentnode:g[node]){
            if(!vis[adjacentnode]){
                vis[adjacentnode]=1;
                q.push({node,adjacentnode});
            }
            else if(adjnode!=adjacentnode){
                return true;
            }
        }



    }
    return false;

}

bool isCycle(vector<vector<int>>g, int m) {
        vector<int>vis(m+1,0);
        for(int i = 1;i<=m;i++) {
            if(!vis[i]) {
                if(detect(i, g, vis)) return true;
            }
        }
        return false;
}



int main(){
    int m,n;
    cin>>m>>n;
    int s,t;
    vector<vector<int>>g(n+1);
    for (int i = 0; i < n; i++) {
        cin >> s >> t;
        g[s].push_back(t);
        g[t].push_back(s);
    }

    bool ans=isCycle(g,m);
    if(ans){
        cout<<"Cycle present"<<endl;
    }
    else{
        cout<<"Cycle not present"<<endl;
    }
    return 0;


}
