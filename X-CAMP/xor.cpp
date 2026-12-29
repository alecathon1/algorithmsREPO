
#include <bits/stdc++.h>
using namespace std;

int n, m;
long long k;

long long a[20][20];

unordered_map<long long, long long> freq[20][20];

long long ans = 0;

int mid, total;

void dfs1(int i, int j, int steps, long long xr) {

    if(steps == mid) {
        auto it = freq[i][j].find(xr ^ k);

        if(it != freq[i][j].end()) {
            ans += it->second;
        }

        return;
    }

    if(j + 1 < m) {
        dfs1(i, j+1, steps+1, xr ^ a[i][j+1]);
    }

    if(i + 1 < n) {
        dfs1(i+1, j, steps+1, xr ^ a[i+1][j]);
    }
}

void dfs2(int i, int j, int steps, long long xr) {

    if(steps == total - mid) {

        freq[i][j][xr^a[i][j]]++;

        return;
    }

    if(j - 1 >= 0) {
        dfs2(i, j-1, steps+1, xr ^ a[i][j-1]);
    }
    if(i - 1 >= 0) {
        dfs2(i-1, j, steps+1, xr ^ a[i-1][j]);
    }
}

int main() {
    cin >> n >> m >> k;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    total = n + m - 2;
    mid = total / 2;

    dfs2(n-1, m-1, 0, a[n-1][m-1]);

    dfs1(0, 0, 0, a[0][0]);

    cout << ans << '\n';
}
