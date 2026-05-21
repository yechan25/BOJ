#include <iostream>
#include <vector>
using namespace std;

int t, n;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> t;

	while (t--) {
		cin >> n;
		vector<pair<int, int>> v(n + 10);
		vector<pair<int, int>> dp(n + 10); // dp는 그걸 선택했을 때! 최대 점수수

		for (int i = 0; i < n; i++) 
			cin >> v[i].first;
		for (int i = 0; i < n; i++)
			cin >> v[i].second;

		dp[0].first = v[0].first, dp[0].second = v[0].second;
		int r = max(dp[0].first, dp[0].second);
		for (int i = 1; i < n; i++) {
			if (i > 1) {
				dp[i].first = max(dp[i - 1].second, max(dp[i - 2].first, dp[i - 2].second)) + v[i].first;
				dp[i].second = max(dp[i - 1].first, max(dp[i - 2].first, dp[i - 2].second)) + v[i].second;
			}
			else {
				dp[i].first = dp[i - 1].second + v[i].first;
				dp[i].second = dp[i - 1].first + v[i].second;
			}

			r = max(r, max(dp[i].first, dp[i].second));
		}
		cout << r << '\n';
	}
}