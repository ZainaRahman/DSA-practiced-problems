#include <bits/stdc++.h>
using namespace std;

void subsetSum(vector<int>& a, vector<int>& current, int index, int n, int sum, int target) {

    if (sum == target) {
        for (int x : current)
            cout << x << " ";
        cout << endl;
        return;
    }

    if (index >= n || sum > target)
        return;


    current.push_back(a[index]);
    subsetSum(a, current, index + 1, n, sum + a[index], target);

    current.pop_back();
    subsetSum(a, current, index + 1, n, sum, target);
}

int main() {
    vector<int> a = {5, 10, 12, 13, 15, 18};
    int target = 30;
    vector<int> current;
    int n = a.size();

    cout << "Subsets that sum to " << target << " are:\n";
    subsetSum(a, current, 0, n, 0, target);
    return 0;
}
