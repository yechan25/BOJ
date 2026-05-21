#include <iostream>
#include <vector>
using namespace std;

vector<int> dp(100100, 1001010);

int main() {
	dp[0] = 0;
	dp[1] = 1;
	int n;
	cin >> n;

	for (int i = 2; i <= n; i++) {
		for (int j = 1; j * j <= i; j++) {
			dp[i] = min(dp[i], dp[i - j * j] + 1);
		}
	}
	cout << dp[n];
}