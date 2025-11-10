#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';

int wig[20], val[20];
int knapsack(int i, int mxw)
{
    if (i < 0 || mxw <= 0)
        return 0;
    else if (wig[i] <= mxw)
    {
        int op1 = knapsack(i - 1, mxw - wig[i]) + val[i];
        int op2 = knapsack(i - 1, mxw);
        return max(op1, op2);
    }
    else
    {
        return knapsack(i - 1, mxw);
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, w;
    cin >> n >> w;
    for (int i = 0; i < n; i++)
    {
        cin >> wig[i] >> val[i];
    }
    cout << knapsack(n - 1, w);

    return 0;
}
