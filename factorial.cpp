#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';

int fact(int n)
{
    if (n <= 1)
        return 1;
    else
        return n * fact(n - 1);
}

int fibo(int n)
{
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
    {
        return fibo(n - 1) + fibo(n - 2);
    }
}

int gcd(int a, int b)
{
    if (b == 0)
        return a;
    else
        return gcd(b, a % b);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    // cout << fact(n)<<endl;
    // cout << fibo(n);
    cout << gcd(n, m) << endl;
    return 0;
}
