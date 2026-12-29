
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        long long m;
        cin >> n >> m;

        vector<pair<int,int>> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i].first;
            a[i].second = i;
        }

        sort(a.begin(), a.end());

        vector<long long> pref(n+1, 0);

        for(int i = 0; i < n; i++) {
            pref[i+1] = pref[i] + a[i].first;
        }

        int x = 0;

        for(int i = 1; i <= n; i++) {
            if(pref[i] <= m) {
                x = i;
            }
            else {
                break;
            }
        }

        if(x == n) {
            cout << 1 << '\n';
            continue;
        }

        if(x == 0) {
            cout << n+1 << '\n';
            continue;
        }

        int target = -1;

        for(int i = 0; i < n; i++) {
            if(a[i].second == x) {
                target = i;
                break;
            }
        }

        long long need;

        if(target < x) {
           
            need = pref[x];
        }
        else {

            need = pref[x-1] + a[target].first;
        }

        if(need <= m) {
            cout << n-x << '\n';
        }
        else {
            cout << n-x+1 << '\n';
        }
    }
}
