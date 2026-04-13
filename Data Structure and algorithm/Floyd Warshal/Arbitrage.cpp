#include<bits/stdc++.h>

using namespace std;


void floyd(vector<vector<float>>&adj, int n, int counts){
   vector<vector<float>>dist=adj;
   for(int k=0;k<n;k++){
      for(int i=0;i<n;i++){
         for(int j=0;j<n;j++){
            if(dist[i][j]!=1e9){
               dist[i][j]=max(dist[i][j],dist[i][k]*dist[k][j]);
            }
         }
      }
   }
   bool found=false;
   for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
      if(dist[i][j]*dist[j][i]>1){
         found=true;

      }
      else {
        found=false;
        break;
      }
 }
   }
   if(found){
    cout<<"Case "<<counts<<": Yes"<<endl;
   }
   else{
    cout<<"Case "<<counts<<": No"<<endl;
   }


}

int main(){
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   int counts=0;
   while(true){
   counts++;
   int n;
   cin>>n;
   if(n==0){
    break;
   }
   vector<pair<string,int>>money;
   string r;
   int u=0;
   while(n--){
      cin>>r;
      money.push_back({r,u});
      u++;
   }
   int y;
   cin>>y;
   string h,c;
   float edge;
   int a,b;
   vector<vector<float>>adj(u,vector<float>(u,1e9));
   for(int i=0;i<u;i++){
      adj[i][i]=0;
   }
   while(y--){
      cin>>h>>edge>>c;
      for(int i=0;i<money.size();i++){
         if(h==money[i].first){
            a=i;
         }
         if(c==money[i].first){
            b=i;
         }
      }
      if (a != -1 && b != -1)
        adj[a][b] = edge;

   }
   floyd(adj,u,counts);
}

}
