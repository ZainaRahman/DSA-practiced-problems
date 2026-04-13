#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> coin(m+1);
    for (int i = 1; i <= m; i++) cin >> coin[i];

    vector<vector<long long>> k(m+1, vector<long long>(n+1, 0));


    for (int i = 0; i <= m; i++)
        k[i][0] = 1;

    for (int i = 1; i <= m; i++) {
        for (int amt = 1; amt <= n; amt++) {

            k[i][amt] = k[i-1][amt];

            if (amt >= coin[i])
                k[i][amt] += k[i][amt - coin[i]];
        }
    }

    cout << k[m][n] << endl;

    return 0;
}
