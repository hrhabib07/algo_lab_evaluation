#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';

struct Item
{
    double value, weight;
};

bool customCompareRatioDes(const Item &a, const Item &b)
{
    return a.value * b.weight > b.value * a.weight;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, w;
    cin >> n >> w;
    vector<Item> items(n);
    for (int i = 0; i < n; i++)
    {
        cin >> items[i].value >> items[i].weight;
    }

    sort(items.begin(), items.end(), customCompareRatioDes);

    double totalAmount = 0.00;
    double remainingWeight = w;

    for (const auto &it : items)
    {
        if (remainingWeight <= 0.00)
            break;
        if (it.weight <= remainingWeight)
        {
            totalAmount += it.value;
            remainingWeight -= it.weight;
        }
        else
        {
            double ratio = it.value / it.weight;
            totalAmount += (ratio * remainingWeight);
            remainingWeight = 0.0;
        }
    }

    cout << fixed << setprecision(2) << totalAmount << nl;

    return 0;
}
