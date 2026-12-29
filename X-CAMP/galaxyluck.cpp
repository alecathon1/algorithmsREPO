
#include <bits/stdc++.h>
using namespace std;


long long winnings(vector<vector<int>>&a, long long n, long long m) {
    long long ans = 0;

    for(int j = 0; j < m; j++) {
        vector<long long> v;

        for(int i = 0; i < n; i++) {
            v.push_back(a[i][j]);
        }

        sort(v.begin(),v.end());
    
        long long prefix = 0;

        for(int i = 0; i < n; i++) {
            ans += i * v[i] - prefix;
            prefix += v[i];
        }
    }

    return ans;
}

int main() {
    int t;
    cin >> t;

    while(t--) {
        long long n, m;
        cin >> n >> m;
        vector<vector<int>> a(n, vector<int>(m));

        for (long long i = 0; i < n; i++) {
            for (long long j = 0; j < m; j++) {
                cin >> a[i][j];
            }
        }
        cout << winnings(a, n, m) << '\n';
    }
}
