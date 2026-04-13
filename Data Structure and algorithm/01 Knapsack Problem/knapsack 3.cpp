#include<bits/stdc++.h>

using namespace std;


int main()
{

    int N,M;
    cin>>N>>M;
    int a,b,c;
    int total=0;
    vector<pair<int,pair<int,int>>>items(N+1);
    vector<pair<int,int>>trucks(M+1);
    for(int i=0; i<=N; i++)
    {
        if(i==0)
        {
            items.push_back({0,{0,0}});
        }
        else
        {
            cin>>a>>b>>c;
            items.push_back({a,{b,c}});
            total+=a;
        }
    }
    int g,h;
    int max_cap=-1;
    for(int i=0; i<M; i++)
    {
        cin>>g>>h;
        trucks.push_back({g,h});
        //max_cap=max(max_cap,g);
    }

    vector<int>wt(total+1);
    vector<int>p(total+1);
    for(int i=0; i<=total; i++)
    {
        for(auto it:items[i])
        for(int i=0;i<it.first;i++){
        wt.push_back(it.second.first);
        p.push_back(it.second.second);
        }
    }
    int capa;
    for(int p=0; p<M; p++)
    {
        for(auto it:trucks[p])
        {
            capa=it.first;
            loss=it.second;
            vector<vector<int>>k(total+1,vector<int>(capa+1));
            for(int i=0; i<=total; i++)
            {
                for(int w=0; w<=capa; w++)
                {
                    if(i==0 && w==0)k[i][w]=0;
                    else if(wt[i]<=w)
                    {
                        k[i][w]=max(k[i-1][w],k[i-1][w-wt[i]+p[i]);
                    }
                            else
                    {
                        k[i][w]=k[i-1][w];
                    }

                }
            }
        }

         for(int i=0; i<=total; i++)
            {
                for(int w=0; w<=capa; w++)
                {
                    k[i][w]=k[i][w]-loss;
                }


            }
        }
        int r=-1;

        for(int i=0;i<=total;i++){
            r=max(r,k[i][capa]);
        }

        cout<<r<<endl;




}
