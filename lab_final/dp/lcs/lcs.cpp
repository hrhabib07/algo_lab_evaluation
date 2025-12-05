#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';
int dp[1005][1005];
string s1, s2;
int lcs(int i, int j)
{
    if (i < 0 || j < 0)
        return 0;
    if (dp[i][j] != -1)
        return dp[i][j];
    if (s1[i] == s2[j])
    {
        return dp[i][j] = lcs(i - 1, j - 1) + 1;
    }
    else
    {

        int op1 = lcs(i - 1, j);
        int op2 = lcs(i, j - 1);
        return dp[i][j] = max(op1, op2);
    }
};

string buildLCS(int i, int j)
{
    string ans = "";
    while (i >= 0 && j >= 0)
    {
        if (s1[i] == s2[j])
        {
            ans += s1[i];
            i--;
            j--;
        }
        else
        {
            if (i > 0 && dp[i - 1][j] >= dp[i][j - 1])
                i--;
            else
                j--;
        }
    }
    reverse(ans.begin(), ans.end());
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> s1 >> s2;
    memset(dp, -1, sizeof(dp));
    int n = s1.size() - 1;
    int m = s2.size() - 1;
    cout << lcs(n, m) << nl;
    cout << buildLCS(n, m);
    return 0;
}
