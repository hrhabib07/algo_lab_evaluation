#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';

int partition(vector<int> &arr, int l, int h)
{
    int pivot = arr[h];
    int i = l - 1;
    for (int j = l; j < h; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[h]);
    return i + 1;
}

void quick_sort(vector<int> &arr, int l, int h)
{
    if (l < h)
    {
        int pi = partition(arr, l, h);
        quick_sort(arr, l, pi - 1);
        quick_sort(arr, pi + 1, h);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    quick_sort(v, 0, n - 1);
    for (int i = 0; i < n; i++)
    {
        cout << v[i] << " ";
    }

    return 0;
}
