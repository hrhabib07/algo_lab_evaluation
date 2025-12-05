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
        return dp[i][j];

    else if (a[i] == b[j])
        return dp[i][j] = lcs(i - 1, j - 1) + 1;
    else
    {
        int op1 = lcs(i, j - 1);
        int op2 = lcs(i - 1, j);
        return dp[i][j] = max(op1, op2);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    memset(dp, -1, sizeof(dp));
    cin >> a >> b;
    int n = a.size(), m = b.size();
    cout << lcs((n - 1), (m - 1));

    // Now reconstruct the LCS
    int i = n - 1, j = m - 1;
    string ans = "";

    while (i >= 0 && j >= 0)
    {
        // Case 1: characters matched
        if (a[i] == b[j])
        {
            ans.push_back(a[i]);
            i--;
            j--;
        }
        else
        {
            // Move to the direction of larger dp value
            int up = (i - 1 >= 0) ? dp[i - 1][j] : 0;
            int left = (j - 1 >= 0) ? dp[i][j - 1] : 0;

            if (left > up)
                j--;
            else
                i--;
        }
    }

    cout << nl;

    reverse(ans.begin(), ans.end()); // LCS was built backward

    cout << ans << nl;
    return 0;
}
