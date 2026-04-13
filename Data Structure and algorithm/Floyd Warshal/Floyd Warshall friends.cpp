#include<bits/stdc++.h>

using namespace std;

void floyd(vector<vector<char>>&adj,int q){
    vector<int>counts(q,0);
    vector<vector<char>>dist=adj;

    for(int k=0;k<q;k++){
        for(int i=0;i<q;i++){
            for(int j=0;j<q;j++){
                if(dist[i][j]=='N' && i!=j){
                    if(dist[i][k]=='Y' && dist[k][j]=='Y'){
                        counts[i]++;
                    }
                }
            }
        }
    }

   int max_val = counts[0];
   int index = 0;
   for (int i = 1; i < counts.size(); i++) {
    if (counts[i] > max_val) {
        max_val = counts[i];
        index = i;
    }
}

   cout<<index<<" "<<max_val<<endl;



}


int main(){
    int r;
    cin>>r;
    int q;
    while(r--){
    string a;
    cin>>a;
    int k=a.size();
    vector<vector<char>> adj(q, vector<char>(k));
    for(int i=0;i<k;i++){
        adj[0][i]=a[i];
    }
    for(int i = 1; i < k; i++){
       for(int j = 0; j < k; j++){
        cin>>adj[i][j];
    }
   }
   floyd(adj, k);



}
    return 0;


}
