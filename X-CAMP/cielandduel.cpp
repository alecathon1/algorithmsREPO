
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> atk, def, ciel(m);

    for(int i = 0; i < n; i++) {
        string s;
        int x;
        cin >> s >> x;
        if(s == "ATK") {
            atk.push_back(x);
        }
        else {
            def.push_back(x);
        }
    }

    long long sumCiel = 0;

    for(int i = 0; i < m; i++) {
        cin >> ciel[i];
        sumCiel += ciel[i];
    }

    sort(atk.begin(), atk.end());
    sort(def.begin(), def.end());
    sort(ciel.begin(), ciel.end());

    long long ans = 0;
    int j = m - 1;
    long long damage = 0;

    for(int i = 0; i < atk.size(); i++) {
        if(j < 0 || ciel[j] < atk[i]) {
            break;
        }

        damage += ciel[j] - atk[i];
        j--;
    }

    ans = max(ans, damage);

    if(def.empty() && damage >= 0) {
        bool allKilled = true;

        if(atk.size() > m) {
            allKilled = false;
        }

        int count = 0;
        j = m - 1;

        for(int i = 0; i < atk.size(); i++) {
            if(j >= 0 && ciel[j] >= atk[i]) {
                count++;
                j--;
            }
        }

        if(count == atk.size()) {
            ans = max(ans, sumCiel -
                       accumulate(atk.begin(), atk.end(), 0LL));
        }
    }
    multiset<int> available(ciel.begin(), ciel.end());

    bool possible = true;
    long long total = sumCiel;
    for(int i = 0; i < def.size(); i++) {
        auto it = available.upper_bound(def[i]);

        if(it == available.end()) {
            possible = false;
            break;
        }

        total -= *it;
        available.erase(it);
    }

    if(possible) {
        for(int i = 0; i < atk.size(); i++) {
            auto it = available.lower_bound(atk[i]);

            if(it == available.end()) {
                possible = false;
                break;
            }

            available.erase(it);
        }
    }

    if(possible) {
        total -= accumulate(atk.begin(), atk.end(), 0LL);
        ans = max(ans, total);
    }

    cout << ans << '\n';
}
