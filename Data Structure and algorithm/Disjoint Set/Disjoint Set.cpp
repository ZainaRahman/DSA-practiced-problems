#include<bits/stdc++.h>

using namespace std;

class disjoint_set{
    vector<int>ranks,parent;
public:
    disjoint_set(int n){
    ranks.resize(n+1,0);
    parent.resize(n+1,0);
    for(int i=0;i<n;i++){
        parent[i]=i;
    }
    }

    int find_par(int u){
        if(u==parent[u]){
            return u;
        }
        return parent[u]=find_par(parent[u]);//path compression


    }

    void unions(int a, int b){
        int a_par=parent[a];
        int b_par=parent[b];
        if(a_par==b_par)return;
        if(ranks[a_par]>ranks[b_par]){
            parent[b_par]=a_par;
        }
        else if(ranks[b_par]>ranks[a_par]){
            parent[a_par]=b_par;
        }
        else{
             parent[a_par]=b_par;
             ranks[b_par]++;
        }

    }

};



int main(){
    disjoint_set ds(7);
    ds.unions(1,2);
    ds.unions(2,3);
    ds.unions(4,5);
    ds.unions(6,7);
    ds.unions(5,6);
    //if 3 and 7 beling to the same component or not
    if(ds.find_par(3)==ds.find_par(7)){
        cout<<"Same component"<<endl;
    }
    else{
        cout<<"Not in the same component"<<endl;
    }
    ds.unions(3,7);
    if(ds.find_par(3)==ds.find_par(7)){
        cout<<"Same component"<<endl;
    }
    else{
        cout<<"Not in the same component"<<endl;
    }



}
