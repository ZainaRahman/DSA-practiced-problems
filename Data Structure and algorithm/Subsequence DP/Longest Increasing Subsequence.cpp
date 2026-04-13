#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> a = {10, 9, 2, 5, 3, 7, 101, 18};
    int n = a.size();

    vector<int> dp(n, 1);

    vector<int> parent(n, -1);

    int maxLen = 1;
    int lastIndex = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (a[j] < a[i] && dp[j] + 1 > dp[i]) {
                dp[i] = dp[j] + 1;
                parent[i] = j;
            }
        }
        if (dp[i] > maxLen) {
            maxLen = dp[i];
            lastIndex = i;
        }
    }

    cout << "Length of LIS = " << maxLen << endl;

    vector<int> lis;
    while (lastIndex != -1) {
        lis.push_back(a[lastIndex]);
        lastIndex = parent[lastIndex];
    }

    reverse(lis.begin(), lis.end());

    cout << "LIS sequence: ";
    for (int x : lis) cout << x << " ";
    cout << endl;

    return 0;
}
