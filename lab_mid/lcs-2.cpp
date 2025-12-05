#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';
string a, b;
int dp[1005][1005];
int lcs(int i, int j)
{
    if (i < 0 || j < 0)
        return 0;
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    else if (a[i] == b[j])
    {
        return dp[i][j] = lcs(i - 1, j - 1) + 1;
    }
    else
    {
        int op1 = lcs(i - 1, j);
        int op2 = lcs(i, j - 1);
        return dp[i][j] = max(op1, op2);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    memset(dp, -1, sizeof(dp));
    cin >> a >> b;
    int i = a.size();
    int j = b.size();
    cout << lcs(i - 1, j - 1) << endl;

    string res = "";
    i--;
    j--;
    while (i >= 0 || j >= 0)
    {
        if (a[i] == b[j])
        {
            res += a[i];
            i--;
            j--;
        }
        else
        {
            int up = (i - 1 >= 0) ? dp[i - 1][j] : 0;
            int left = (j - 1 >= 0) ? dp[i][j - 1] : 0;

            if (left > up)
            {
                j--;
            }
            else
            {
                i--;
            }
        }
    }
    reverse(res.begin(), res.end());
    cout << res << endl;
    return 0;
}
