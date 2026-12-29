
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;

    map<long long, long long> mp;

    mp[0] = 1;

    long long sum = 0;
    long long ans = 0;
    
    for(int i = 0; i < n; i++) {
        int a;
        cin >> a;

        sum += a;

        ans += mp[sum - x];

        mp[sum]++;
    }

    cout << ans << '\n';
}
