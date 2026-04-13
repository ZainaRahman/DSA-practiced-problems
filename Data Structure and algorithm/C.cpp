#include <bits/stdc++.h>
using namespace std;

int binary(int *arr, int siz, int val) {
    int l = 0;
    int r = siz - 1;
    int mid;
    int count = 0;

    while (l <= r) {
        mid = l + (r - l) / 2;
        if (arr[mid] == val) {
            count++;
            int left = mid - 1;
            while (left >= 0 && arr[left] == val) {
                count++;
                left--;
            }
            int right = mid + 1;
            while (right < siz && arr[right] == val) {
                count++;
                right++;
            }
            count-=1;
            break;
        }
        else if (arr[mid] > val) {
            r = mid - 1;
        }
        else {
            l = mid + 1;
        }
    }

    count += (l+1);
    return count;
}

int main() {
    int n, k;
    cin >> n >> k;
    int a[n] = {0};
    int b[k] = {0};
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < k; i++) {
        cin >> b[i];
    }


    for (int i = 0; i < k; i++) {
        int x = binary(a, n, b[i]);
        cout << x << endl;
    }

    return 0;
}
