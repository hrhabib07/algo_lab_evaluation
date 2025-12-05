#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';

struct Item
{
    double value, weight;
};

bool byRatioDesc(const Item &a, const Item &b)
{
    return a.value * b.weight > b.value * a.weight;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    double W;
    cin >> n >> W;

    vector<Item> items(n);
    for (int i = 0; i < n; i++)
    {
        cin >> items[i].value >> items[i].weight;
    }

    sort(items.begin(), items.end(), byRatioDesc);

    double totalValue = 0.0;
    double remaining = W;

    for (const auto &it : items)
    {
        if (remaining <= 0.0)
            break;
        if (it.weight <= remaining)
        {
            // take full item
            totalValue += it.value;
            remaining -= it.weight;
        }
        else
        {
            // take fraction
            double fraction = remaining / it.weight;
            totalValue += it.value * fraction;
            remaining = 0.0;
        }
    }

    cout << totalValue << nl;

    return 0;
}
