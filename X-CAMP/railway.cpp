#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> lis(n+1);

    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        lis[x] = i;
    }

    int ans = 1;
    int curr = 1;

    for(int i = 1; i < n; i++) {
        if(lis[i] < lis[i+1]) {
            curr++;
        }
        else {
            curr = 1;
        }

        ans = max(ans, curr);
    }

    cout << n - ans << '\n';
}
