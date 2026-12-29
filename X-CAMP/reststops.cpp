
#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("reststops.in", "r", stdin);
    freopen("reststops.out", "w", stdout);

    int L, N, rF, rB;
    cin >> L >> N >> rF >> rB;

    vector<pair<int,int>> stops(N);

    for(int i = 0; i < N; i++) {
        cin >> stops[i].first >> stops[i].second;
    }

    vector<pair<int,int>> selected;

    int maxC = 0;

    for(int i = N - 1; i >= 0; i--) {
        if(stops[i].second > maxC) {
            selected.push_back(stops[i]);
            maxC = stops[i].second;
        }
    }

    reverse(selected.begin(), selected.end());

    long long ans = 0;
    int prev = 0;

    for(int i = 0; i < selected.size(); i++) {
        int x = selected[i].first;
        int c = selected[i].second;

        long long t = (long long)(x - prev)*(rF - rB);

        ans += t*c;

        prev = x;
    }

    cout << ans << endl;
}
