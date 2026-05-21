#include <iostream>
#include <vector>
using namespace std;

int dp[55555];

int f(int n) {
	if (dp[n] != 0) return dp[n];
	int r = 1234567890;
	// 정답 출력하는 애임 ㅇㅇ
	for (int i = 1; i * i <= n; i++) {
		if (i * i == n) return r = 1;
		else r = min(r, 1 + f(n - i * i));
	}
	return dp[n] = r;
}

int main() {
	int n;
	cin >> n;
	cout << f(n);
}