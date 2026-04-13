/*#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, W1, W2;
    cin >> n >> W1 >> W2;

    vector<int> w(n+1), v(n+1);
    for(int i=1; i<=n; i++) cin >> w[i] >> v[i];

    vector<vector<vector<int>>> dp(n+1,
        vector<vector<int>>(W1+1, vector<int>(W2+1, 0)));

    for(int i=1; i<=n; i++){
        for(int c1=0; c1<=W1; c1++){
            for(int c2=0; c2<=W2; c2++){

                // Case 1: do not take item
                dp[i][c1][c2] = dp[i-1][c1][c2];

                // Case 2: take in knapsack 1
                if(c1 >= w[i])
                    dp[i][c1][c2] = max(dp[i][c1][c2],
                                        dp[i-1][c1-w[i]][c2] + v[i]);

                // Case 3: take in knapsack 2
                if(c2 >= w[i])
                    dp[i][c1][c2] = max(dp[i][c1][c2],
                                        dp[i-1][c1][c2-w[i]] + v[i]);
            }
        }
    }

    cout << "Maximum profit = " << dp[n][W1][W2] << endl;
}*/


#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m, q;
    cin >> n >> m >> q;

    vector<int> weight(n+1,0), profit(n+1,0);
    for(int i=1; i<=n; i++) cin >> weight[i] >> profit[i];

    vector<vector<int>> k(n+1, vector<int>(m+1, 0));

    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= m; w++) {
            if (weight[i] <= w)
                k[i][w] = max(k[i-1][w], k[i-1][w-weight[i]] + profit[i]);
            else
                k[i][w] = k[i-1][w];
        }
    }

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= m; w++) {
            cout << k[i][w] << " ";
        }
        cout << endl;
    }


    int i = n, j = m;
    vector<int>used;
    while (i > 0 && j > 0) {
    if (k[i][j] == k[i-1][j]) {
        i--;
    } else {
        used.push_back(i);
        j -= weight[i];
        i--;
    }
    }
    int r=0;
    sort(used.begin(),used.end());
    for(int i=0;i<used.size();i++){
        cout<<used[i]<<" ";
    }
    cout<<endl;
    vector<vector<int>> k1(n+1, vector<int>(q+1, 0));
    for (int i = 1; i <= n; i++) {
        if(i==used[r]){
            r++;
            continue;
        }
        for (int w = 1; w <= q; w++) {
            if (weight[i] <= w)
                k1[i][w] = max(k1[i-1][w], k1[i-1][w-weight[i]] + profit[i]);
            else
                k1[i][w] = k1[i-1][w];
        }
    }


    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= q; w++) {
            cout << k1[i][w] << " ";
        }
        cout << endl;
    }

    int maxi=-1;
    for(int i=0;i<=n;i++){
        maxi=max(maxi,k1[i][q]);
    }

    cout<<"Maximum profit: "<<k[n][m]+maxi<<endl;
    maxi=k[n][m]+maxi;


    vector<vector<int>> k2(n+1, vector<int>(q+1, 0));

    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= q; w++) {
            if (weight[i] <= w)
                k2[i][w] = max(k2[i-1][w], k2[i-1][w-weight[i]] + profit[i]);
            else
                k2[i][w] = k2[i-1][w];
        }
    }

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= q; w++) {
            cout << k2[i][w] << " ";
        }
        cout << endl;
    }


    i = n, j = q;
    vector<int>used1;
    while (i > 0 && j > 0) {
    if (k[i][j] == k[i-1][j]) {
        i--;
    } else {
        used1.push_back(i);
        j -= weight[i];
        i--;
    }
    }
    r=0;
    sort(used1.begin(),used1.end());
    for(int i=0;i<used1.size();i++){
        cout<<used1[i]<<" ";
    }
    cout<<endl;
    vector<vector<int>> k3(n+1, vector<int>(m+1, 0));
    for (int i = 1; i <= n; i++) {
        if(i==used[r]){
            r++;
            continue;
        }
        for (int w = 1; w <= m; w++) {
            if (weight[i] <= w)
                k3[i][w] = max(k3[i-1][w], k3[i-1][w-weight[i]] + profit[i]);
            else
                k3[i][w] = k3[i-1][w];
        }
    }


    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= m; w++) {
            cout << k3[i][w] << " ";
        }
        cout << endl;
    }

    int maxi1=-1;
    for(int i=0;i<=n;i++){
        maxi1=max(maxi1,k3[i][m]);
    }

    cout<<"Maximum profit reversed: "<<k2[n][q]+maxi1<<endl;
    maxi1=k2[n][q]+maxi1;

    cout<<"Ultimate final profit= "<<max(maxi,maxi1)<<endl;



    return 0;





}
