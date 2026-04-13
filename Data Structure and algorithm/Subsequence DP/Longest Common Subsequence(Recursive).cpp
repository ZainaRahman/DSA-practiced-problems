#include<bits/stdc++.h>

using namespace std;

int func(int ind1, int ind2, string &s1, string &s2, vector<vector<int>>&dp){
    if(ind1<0 || ind2<0){
        return 0;
    }

    if(dp[ind1][ind2]!=-1)return dp[ind1][ind2];

    if(s1[ind1]==s2[ind2])return dp[ind1][ind2]=1+func(ind1-1,ind2-1,s1,s2,dp);

    return dp[ind1][ind2]=max(func(ind1-1,ind2,s1,s2,dp),func(ind1,ind2-1,s1,s2,dp));



}

int main(){
    string s1="acd";
    string s2="ced";

    int n=s1.size();
    int m=s2.size();
    vector<vector<int>>dp(n,vector<int>(m,-1));
    int y=func(n-1,m-1,s1,s2,dp);

    cout<<"The length of the subsequence is "<<y<<endl;


}
