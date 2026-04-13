#include<bits/stdc++.h>
using namespace std;

int f(int idx, int pre_idx, vector<int>& a, int n, vector<vector<int>>& dp) {
    if (idx == n) return 0;

    if (dp[idx][pre_idx + 1] != -1)
        return dp[idx][pre_idx + 1];

    int nt = f(idx + 1, pre_idx, a, n, dp);

    int t = 0;
    if (pre_idx == -1 || a[idx] > a[pre_idx])
        t = 1 + f(idx + 1, idx, a, n, dp);

    return dp[idx][pre_idx + 1] = max(t, nt);
}

void build(int idx, int pre_idx, vector<int>& a, int n,
           vector<vector<int>>& dp, vector<int>& lis) {

    if (idx == n) return;

    int nt = f(idx + 1, pre_idx, a, n, dp);

    int t = -1;
    if (pre_idx == -1 || a[idx] > a[pre_idx])
        t= 1 + f(idx + 1, idx, a, n, dp);

    if (t>= nt) {
        lis.push_back(a[idx]);
        build(idx + 1, idx, a, n, dp, lis);
    } else {
        build(idx + 1, pre_idx, a, n, dp, lis);
    }
}

int main() {
   int n;
   cin>>n;
   string str;
   vector<int>a(n);
   int i=0;
    while(n--){
            while(getline(cin,str)){
            if(str=="")break;
            cin >> a[i];
            i++;
    }
    }



    vector<vector<int>> dp(n + 1, vector<int>(n + 2, -1));

    int length = f(0, -1, a, n, dp);
    cout << "Max hits = " << length << "\n";
    cout<<endl;
    vector<int> lis;
    build(0, -1, a, n, dp, lis);

    for (int x : lis) cout << x <<endl;


    return 0;
}




