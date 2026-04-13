#include<bits/stdc++.h>

using namespace std;


int main(){
    int l;
    cin>>l;
    vector<long long>p(l+1);
    vector<long long>d(l+1,-1e18);

    for(int i=1;i<=l;i++){
        cin>>p[i];
    }

    d[0]=0;

    for(int i=1;i<=l;i++){
        for(int j=1;j<=i;j++){
            d[i]=max(d[i],p[j]+d[i-j]);
        }
    }

    cout<<d[l]<<endl;
    return 0;


}
