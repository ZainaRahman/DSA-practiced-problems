#include <bits/stdc++.h>
using namespace std;

int find_par(vector<int> &par, int a) { // pass vector by reference
    if (par[a] == a) return a;
    return par[a] = find_par(par, par[a]); // recursive call with vector and parent
}

int main() {
    int n;
    cin >> n;
    string s;
    vector<vector<int>> g(26);  // fixed: size 26 for A-Z
    vector<int> par(26);

    // initialize parent array
    for (int i = 0; i < 26; i++) par[i] = i;

    vector<int> comp;

    while (n--) {
        cin >> s;
        if (s.length() == 1) {
            par[s[0] - 'A'] = s[0] - 'A';
        } else {
            g[s[0] - 'A'].push_back(s[1] - 'A');
            par[s[1] - 'A'] = s[0] - 'A';
        }
    }

    // print adjacency list
    /*for (int i = 0; i < g.size(); i++) {
        cout << "The components of " << char(i + 'A') << " are: ";
        for (auto it : g[i]) {
            cout << char(it + 'A') << " ";
        }
        cout << endl;
    }*/

    // find all representatives
    for (int i = 0; i < g.size(); i++) {
        for (auto it : g[i]) {
            int r = find_par(par, it);
            comp.push_back(r);
        }
    }

    sort(comp.begin(), comp.end());
    comp.erase(unique(comp.begin(), comp.end()), comp.end()); // remove duplicates

    cout << comp.size() << endl;
    return 0;
}
