#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';

struct Item
{
    // char name;
    int weight, value;
};

bool customSort(const Item &a, const Item &b)
{
    return a.value * b.weight > b.value * a.weight;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int w;
    cin >> w;
    vector<Item> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i].value >> v[i].weight;
    }

    int totalPrice = 0;
    int reamainingW = w;
    for (auto itm : v)
    {
        if (itm.weight <= reamainingW)
        {
            totalPrice += itm.value;
            reamainingW -= itm.weight;
        }
        else
        {
            totalPrice += (itm.value / itm.weight) * reamainingW;
            reamainingW = 0;
        }
    }
    cout << totalPrice;

    return 0;
}
