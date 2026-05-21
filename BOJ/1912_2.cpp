#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<int> dp(100100);
	vector<int> v(100100);

	int n;
	cin >> n;

	for (int i = 1; i <= n; i++) {
		cin >> v[i];
	}

	dp[n] = v[n];

	for (int i = n - 1; i > 0; i--) {
		dp[i] = v[i];
		if (dp[i + 1] > 0) dp[i] += dp[i + 1];
	}


	int M = dp[1];

	for (int i = 2; i <= n; i++) M = max(M, dp[i]);

	cout << M;
}