#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';

struct Activity
{
    int startTime, endTime;
};

bool customSort(const Activity &a, const Activity &b)
{
    return a.endTime < b.endTime;
}

main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<Activity> actvities(n);
    for (int i = 0; i < n; i++)
    {
        cin >> actvities[i].startTime >> actvities[i].endTime;
    }

    sort(actvities.begin(), actvities.end(), customSort);

    int lastEnding = 0;
    int selected = 0;
    for (auto it : actvities)
    {
        if (it.startTime >= lastEnding)
        {
            selected++;
            lastEnding = it.endTime;
        }
    }

    cout << selected << endl;
    return 0;
}
