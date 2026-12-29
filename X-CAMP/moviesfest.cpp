
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<pair<int,int>> movies(n);

    for(int i = 0; i < n; i++) {
        cin >> movies[i].first >> movies[i].second;
    }
    
    sort(movies.begin(),movies.end(), [](pair<int,int> a, pair<int,int> b) {
        return a.second < b.second; 
        
    });

    multiset<int> available;

    for(int i = 0; i < k; i++) {
        available.insert(0);
    }

    int ans = 0;

    for(int i = 0; i < n; i++) {
        int a = movies[i].first;
        int b = movies[i].second;

        auto it = available.upper_bound(a);
        
        if(it != available.begin()) {
            it--;
            available.erase(it);
            available.insert(b);
            ans++;
        }
    }

    cout << ans << '\n';
}
