#include<bits/stdc++.h>
using namespace std;

int main() {
    int m = 4;
    int n = 5;

    vector<int> weight = {0,1,6,3,4,5};
    vector<int> profit = {0,2,12,5,6,10};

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

    while (i > 0 && j > 0) {
    if (k[i][j] == k[i-1][j]) {
        cout << i << " = 0\n";
        i--;
    } else {
        cout << i << " = 1\n";
        j -= weight[i];
        i--;
    }
    }


    return 0;
}


/*#include<bits/stdc++.h>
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
    for(int i=0;i<=q;i++){
        maxi=max(maxi,k1[i][q]);
    }

    if(maxi>0){
    cout<<"Profit from knapsack 1= "<<k[n][m]<<endl;
    cout<<"Profit from knapsack 2= "<<maxi<<endl;
    cout<<"Maximum profit: "<<k[n][m]+maxi<<endl;
    return 0;
    }

    else if(maxi==0){

    i = n, j = m-1;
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
    vector<vector<int>> k2(n+1, vector<int>(q+1, 0));
    for (int i = 1; i <= n; i++) {
        if(i==used1[r]){
            r++;
            continue;
        }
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

    maxi=-1;
    for(int i=0;i<=q;i++){
        maxi=max(maxi,k2[i][q]);
    }

    cout<<"Max profit from knapsack1 "<<k[n][m-1]<<endl;
    cout<<"Profit from knapsack 2= "<<maxi<<endl;
    cout<<"Maximum profit: "<<k[n][m-1]+maxi<<endl;
     return 0;

    }


}*/

