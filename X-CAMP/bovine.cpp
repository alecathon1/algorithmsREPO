
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long m, k;
    cin >> n >> m >> k;

    vector<pair<long long, long long>> cows(n);

    for(int i = 0; i < n; i++) {
        cin >> cows[i].first >> cows[i].second;
    }
    sort(cows.begin(), cows.end());

    queue<pair<long long, long long>> q;

    long long available = m;
    long long ans = 0;
    
    for(int i = 0; i < n; i++) {
        long long w = cows[i].first;
        long long a = cows[i].second;

        while(!q.empty() && q.front().first <= w) {
            available += q.front().second;
            q.pop();
        }

        long long take = min(a, available);
        
        ans += take;
        available -= take;
        if(take > 0) {
            q.push({w + k, take});
        }

    }

    cout << ans << '\n';
}


        