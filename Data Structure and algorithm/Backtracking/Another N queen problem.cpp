#include<bits/stdc++.h>
using namespace std;


bool isSafe(vector<vector<char>>&b, int row, int col, int n ){
    for(int i=0;i<n;i++){
        if(b[i][col]=='a')
            return false;
    }

    for(int i=row-1,j=col-1;i>=0 && j>=0;i--,j--){
        if(b[i][j]=='a')return false;
    }

    for(int i=row-1,j=col+1;i>=0 && j<n;i--,j++){
        if(b[i][j]=='a')return false;
    }

    return true;


}


void solveNqueen(vector<vector<char>>&b, int row, int n,int& counts){
    if (row == n) {
        counts++;
        return;
    }

    for (int col = 0; col < n; col++) {
        if (b[row][col] == '.' && isSafe(b, row, col, n)) {
            b[row][col] = 'a';
            solveNqueen(b, row + 1, n, counts);
            b[row][col] = '.';
        }
        else if(b[row][col]=='*'){
            continue;
        }
    }






}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    int y;
    while(true){
        cin>>n;
        y++;
        if(n==0){
            break;
        }
        vector<vector<char>>b(n,vector<char>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>b[i][j];
            }
        }
        int counts=0;
        solveNqueen(b,0,n,counts);
        cout<<"Case "<<y<<": "<<counts<<endl;

    }


}
