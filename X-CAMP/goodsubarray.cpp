
#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin >> t;
	while(t--) {
		int n;
		cin >> n;
		string s;
		cin >> s;
		map<int, long long> mp;

		mp[0] = 1;

		int sum = 0;
		long long ans = 0;

		for(int i = 0; i<n; i++) {
			sum += (s[i] -'0') - 1;

			ans += mp[sum];

			mp[sum]++;
		}

		cout << ans << '\n';
	}
}
