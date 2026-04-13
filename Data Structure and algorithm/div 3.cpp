#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a.begin(), a.end());

        int counts = 0;
        vector<int> s;
        vector<int>freq(n+1,0);


        for (int it : a) {
            if (it >= x) {
                counts++;
            }
            else {
                freq[it]++;
            }
        }


        for (int i = 0; i < freq.size(); i++) {
            if (freq[i] > 0) {
                int value = i * freq[i];
                if (value >= x) {
                    counts++;
                }
            }
        }

        cout << counts << endl;
    }

    return 0;
}
