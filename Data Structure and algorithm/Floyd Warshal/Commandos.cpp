#include<bits/stdc++.h>

using namespace std;

void floyd( vector<vector<int>>& adj,int n,int source, int dest, int counts) {
    vector<vector<int>> dist = adj;

    for (int k = 0; k < n; k++) {
      for (int i = 0; i < n; i++) {
          for (int j = 0; j < n; j++) {
              if (dist[i][k] != 1e9 && dist[k][j] != 1e9)
                  dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
        }
    }
}

 int result = 0;
    for (int i = 0; i < n; i++) {
        if (dist[source][i] == 1e9 || dist[i][dest] == 1e9) continue;
        result = max(result, dist[source][i]);
    }

    cout << result << endl;

}

int main(){
    int T;
    cin>>T;
    int N,R;
    int i=0;
    while(T--){
        i++;
      cin>>N;
      cin>>R;
      vector<vector<int>>adj(N,vector<int>(N,1e9));
      int u,v;
      int s,d;
      for(int e=0;e<R;e++){
        cin>>u>>v;
        adj[u][v]=1;
        adj[v][u]=1;
      }
      cin>>s>>d;
      for (int i = 0; i < N; i++) adj[i][i] = 0;
      floyd(adj,N,s,d,i);
    }


}
