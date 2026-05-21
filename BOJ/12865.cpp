#include <iostream>
#include <vector>
using namespace std;

int dp[110][100010]; // i번째에서 배낭 용량이 j임
int w[110], v[110];
int n, k;

int main() {
	cin >> n >> k;

	for (int i = 1; i <= n; i++) {
		cin >> w[i] >> v[i];
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= k; j++) {
			dp[i][j] = dp[i - 1][j];
			if (j - w[i] >= 0)
				dp[i][j] = max(dp[i][j], dp[i - 1][j - w[i]] + v[i]);
		}
	}

	cout << dp[n][k];
}