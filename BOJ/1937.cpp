#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int dx[4] = { 0, 0, 1, -1 };
int dy[4] = { 1, -1, 0, 0 };

int n;
vector<vector<int>> bamboomap(550, vector<int>(550));
vector<vector<int>> dp(550, vector<int>(550, 0));
int ret;

void output() {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << dp[i][j] << " ";
		}
		cout << endl;
	}
}

int func(int y, int x) {
	if (dp[y][x] != 0) return dp[y][x];

	dp[y][x] = 1;
	for (int i = 0; i < 4; i++) {
		int cx = x + dx[i];
		int cy = y + dy[i];
		if (cx < 0 || cy < 0 || cx >= n || cy >= n) continue;
		if (bamboomap[y][x] > bamboomap[cy][cx])
			dp[y][x] = max(dp[y][x], func(cy, cx) + 1);
	}
	return dp[y][x];
}

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) cin >> bamboomap[i][j];
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			ret = max(ret, func(i, j));
		}
	}
	cout << ret;
	return 0;
}