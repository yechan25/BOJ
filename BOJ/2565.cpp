#include <iostream>
#include <cstring>
#include <vector>
#include <algorithm>
using namespace std;

int n;
int ret;
vector<pair<int, int>> v;
vector<int> dp(110, 1);

bool compare(pair<int, int> p1, pair<int, int> p2) {
	return p1.first < p2.first;
}

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		int left, right;
		cin >> left >> right;
		v.push_back(make_pair(left, right));
	}
	// 8 2 9 1 4 6 7 10
	sort(v.begin(), v.end(), compare);

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (v[j].second < v[i].second) {
				if (dp[j] + 1 > dp[i]) {
					dp[i] = dp[j] + 1;
				}
			}
		}
		ret = max(ret, dp[i]);
	}
	cout << n - ret;
	return 0;
}