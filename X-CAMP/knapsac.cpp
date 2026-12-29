#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int V, N, T;
    cin >> V >> N >> T;
    vector<int> w[11],c[11];

    for(int i = 0; i < N; i++) {
        int wi, ci, p;
        cin >> wi >> ci>> p;
        w[p].push_back(wi);
        c[p].push_back(ci);
    }

    int dp[11][201] = {};

    for(int g = 1; g<= T; g++) {
        for(int j = 0; j <=V; j++) {
            dp[g][j] = dp[g- 1][j];
            for(int k = 0; k <(int)w[g].size(); k++) {
                if(j >= w[g][k]) {
                    dp[g][j] = max(dp[g][j], dp[g-1][j-w[g][k]]+c[g][k]);
                }
            }
        }
    }

    cout << dp[T][V] << '\n';
}