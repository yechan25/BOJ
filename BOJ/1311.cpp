#include <iostream>
using namespace std;

int n;
int v[25][25];
int dp[1 << 20];

int f(int row, int mask) {
	if (row >= n) return dp[mask] = 0;
	else if (dp[mask]) return dp[mask];

	int res = 123456789;

	for (int i = 0; i < n; i++) {
		if (mask & (1 << i)) continue;
		res = min(res, f(row + 1, mask | (1 << i)) + v[row][i]);
	}

	return dp[mask] = res;
}

int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);

	cin >> n;
	

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> v[i][j];
		}
	}

	cout << f(0, 0);
}