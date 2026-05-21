/*
	10
	v: 10 -4 3 1 5 6 -35 12 21 -1

	f(n): v[n]부터 시작해 만들 수 있는 최대 연속 합

	f(9) = -1
	f(8) = 21
	f(7) = 33
	f(6) = -2
	f(5) = 6
	f(4) = 11
	f(3) = 12
	f(2) = 15
	f(1) = 11
	f(0) = 10

	f(n) = - v[n] + f(n + 1) (f(n + 1) >= 0)
	       - v[n] (f(n + 1) < 0)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<int> v(100100);

	int n;
	int ans;

	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> v[i];
	}

	vector<int> dp(n);

	dp[n - 1] = v[n - 1];
	ans = dp[n - 1];

	for (int i = n - 2; i >= 0; i--) {
		if (dp[i + 1] < 0) dp[i] = v[i];
		else dp[i] = v[i] + dp[i + 1];

		if (ans < dp[i]) ans = dp[i];
	}

	cout << ans;
}