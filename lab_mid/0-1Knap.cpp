#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';
int values[1005], weight[1005];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, w;
    cin >> n >> w;
    for (int i = 0; i < n; i++)
    {
        cin >> values[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> weight[i];
    }
    vector<int> dp(w + 1, 0);
    for (int i = 0; i < n; i++)
    {
        for (int j = w; j >= weight[i]; j--)
        {
            dp[j] = max(dp[j], dp[w - weight[i]] + values[i]);
        }
    }
    cout << dp[w] << endl;
    return 0;
}
