#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';
int value[1005], weight[1005];

int knapsack(int i, int maxW)
{
    if (i < 0 || maxW <= 0)
        return 0;
    else if (weight[i] <= maxW)
    {
        int op1 = knapsack(i - 1, maxW - weight[i]) + value[i];
        int op2 = knapsack(i - 1, maxW);
        return max(op1, op2);
    }
    else
    {
        return knapsack(i - 1, maxW);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n, w;
        cin >> n >> w;
        for (int i = 0; i < n; i++)
        {
            cin >> value[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> weight[i];
        }
        cout << knapsack(n - 1, w);
    }
    return 0;
}
