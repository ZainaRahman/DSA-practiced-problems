#include <bits/stdc++.h>


using namespace std;

void Sorting (int *a, int siz)
{
    int temp;
    for (int i = 0; i < siz ; i++)
    {
        for (int j = 0; j < siz ; j++)
        {
            if (a[j] > a[i])
            {
                temp = a[j];
                a[j] = a[i];
                a[i] = temp;
            }
        }
    }
}

int binarySearchLower(int *a, int n, int x)
{
    int left = 0;
    int right = n - 1;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (a[mid] >= x)
        {
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }
    return left;
}

int binarySearchUpper(int *a, int n, int x)
{
    int left = 0;
    int right = n - 1;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (a[mid] > x)
        {
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }
    return right;
}

int main()
{
    int n, k, l, r;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    cin >> k;

    Sorting(a, n);

    for (int i = 0; i < k; i++)
    {
        cin >> l >> r;
        int lo = binarySearchLower(a, n, l);
        int up = binarySearchUpper(a, n, r);
        int counts = (up - lo + 1);
        cout << counts << endl;
    }

    return 0;
}
