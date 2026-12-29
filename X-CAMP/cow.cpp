#include <bits/stdc++.h>
using namespace std;

long long minMilkingTime(vector<pair<long long, long long>>& cows) {

    sort(cows.begin(), cows.end());

    int left = 0;
    int right = cows.size() - 1;
    long long result = 0;

    while (left <= right) {
        long long take = min(cows[left].second, cows[right].second);
        long long sum = cows[left].first + cows[right].first;
        result = max(result, sum);

        cows[left].second -= take;
        cows[right].second -= take;

        if (cows[left].second == 0) left++;
        if (cows[right].second == 0) right--;
    }

    return result;
}

int main() {

    int n;
    cin >> n;

    vector<pair<long long, long long>> cows; 
    for (int i = 0; i < n; i++) {
        long long x, y;
        cin >> x >> y;
        cows.push_back({y, x});
    }

    cout << minMilkingTime(cows) << "\n";

    return 0;
}