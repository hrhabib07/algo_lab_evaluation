#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const char nl = '\n';

struct Activity
{
    int startTime, endTime;
};

bool custmSort(const Activity &a, const Activity &b)
{
    return a.endTime < b.endTime;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<Activity> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i].startTime >> v[i].endTime;
    }

    sort(v.begin(), v.end(), custmSort);

    int selectedActivities = 0;
    int lastFinishingTime = 0;
    for (Activity x : v)
    {
        if (lastFinishingTime <= x.startTime)
        {
            selectedActivities++;
            lastFinishingTime = x.endTime;
        }
    }
    cout << selectedActivities << endl;

    return 0;
}
