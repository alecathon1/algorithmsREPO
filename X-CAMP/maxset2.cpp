#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a, b;
    cin >> n >> a >> b;

    vector<long long> arr(n + 1), p(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        p[i] = p[i - 1] + arr[i];
    }

    multiset<long long> window;  
    long long ans = LLONG_MIN;

    for (int j = 1; j <= n; j++) {

        if (j - a >= 0) {
            window.insert(p[j - a]);
        }

        if (j - b - 1 >= 0) {
            auto it = window.find(p[j - b - 1]);
            if (it != window.end()) window.erase(it);
        }

        if (!window.empty()) {
            long long best = p[j] - *window.begin();
            ans = max(ans, best);
        }
    }

    cout << ans << "\n";
    return 0;
}
