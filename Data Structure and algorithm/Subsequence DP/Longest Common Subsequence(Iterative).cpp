#include<bits/stdc++.h>

using namespace std;


int main(){
    string s1="acdaght";
    string s2="cedarqh";

    int n=s1.size();
    int m=s2.size();
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));

    for(int j=0;j<=m;j++){
        dp[0][j]=0;
    }

     for(int i=0;i<=n;i++){
        dp[i][0]=0;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(s1[i-1]==s2[j-1]) {
                dp[i][j]=1+dp[i-1][j-1];
                }

            else{
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }


        }
    }

    cout<<"The length of the subsequence is "<<dp[n][m]<<endl;
    string s="";
    int len=dp[n][m];
    for(int i=0;i<len;i++){
        s+='$';
    }
    int index=len-1;
    int i=n,j=m;
    while(i>0 && j>0){
        if(s1[i-1]==s2[j-1]){
            s[index]=s1[i-1];
            index--;
            i--;
            j--;
        }
        else if(dp[i-1][j]>dp[i][j-1]){
            i--;
        }
        else{
            j--;
        }
    }

    cout<<s<<endl;




}
