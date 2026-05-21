#include <iostream>
#include <vector>
using namespace std;

int dp[550][550]; // dp[s][e]: [s, e] 최소 계산 횟수
// dp[1][n]를 구해야 한다! (save this)
// dp[s][e] = min(dp[s][i] + dp[i][e] (i in (s, e)))

/*
	3
	5 3
	3 2
	2 6

	dp[1][2] = 6
	dp[2][3] = 12
	f(1, 3) = min(
				f(2, 3) + s[1] * e[1] * e[3] = 36 + 90 = 126
				s[1] * f(1, 2) + s[1] * f(2, 3) = 30 + 60 = 90
				)
	f(2, 3) = s[2] * dp[2][3] = 36

	f(s, e) = min(
				f(s, s + 0)	+ f(s + 1, e) + s[s]e[s+0]e[e],	// (A)(BCD)
				f(s, s + 1) + f(s + 2, e) + s[s]e[s+1]e[e],	// (AB)(CD)
				f(s, s + 2) + f(s + 3, e) + s[s]e[s+2]e[e],	// (ABC)(D)
				...
				f(s, e - 1) + f(e - 0, e) + s[s]e[e-1]e[e]	// (ABC)(D)
				)

	f(s, s) = 0
*/

int s[550], e[550];
int N;

int f(int i, int j) {
	if (i == j) return 0;
	else if (dp[i][j] != 0) return dp[i][j];

	int res = f(i, i + 0) + f(i + 1, j) + s[i] * e[i + 0] * e[j];

	for (int k = 1; k < j - i; k++) {
		res = min(res, f(i, i + k) + f(i + k + 1, j) + s[i] * e[i + k] * e[j]);
	}

	return dp[i][j] = res;
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N;
	for (int i = 1; i <= N; i++) {
		cin >> s[i] >> e[i];
	}

	cout << f(1, N);
}