#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';

int partition(vector<int> &v, int low, int high)
{
    int i = low - 1;
    int pivot = v[high];
    for (int j = low; j < high; j++)
    {
        if (v[j] < pivot)
        {
            i++;
            swap(v[i], v[j]);
        }
    }
    i++;
    swap(v[i], v[high]);
    return i;
}

void quick_sort(vector<int> &v, int l, int h)
{
    if (l < h)
    {
        int pi = partition(v, l, h);
        quick_sort(v, l, pi - 1);
        quick_sort(v, pi + 1, h);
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
    for (int x : v)
        cout
            << x << " ";
    return 0;
}
