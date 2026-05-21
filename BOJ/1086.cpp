#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<vector<long long  int>> dp((1 << 15) + 100, vector<long long int>(100, -1));
int n, k;
string v[100]; // v에는 숫자가 들어가 있다.
int d[100];	   // d에는 나머지가 들어가 있다.
int ten[100]; // 10^i를 k로 나눴을 때 나머지

int div(string s) {
	int ret = 0;
	for (int i = 0; i < s.size(); i++) {
		ret = (ret * 10 + (s[i] - '0')) % k;
	}
	return ret;
}

long long int S(int p, int q) {
	// 다 선택한 경우
	if (p == (1 << n) - 1) {
		if (q == 0) return 1;
		else return 0;
	}

	else if (dp[p][q] != -1) return dp[p][q];

	dp[p][q] = 0;

	for (int i = 0; i < n; i++) {
		if (p & (1 << i)) continue;

		long long int r = (q * ten[v[i].size()] + d[i]) % k;
		dp[p][q] += S(p | (1 << i), r);
	}
	return dp[p][q];
}

long long int gcd(long long int a, long long int b) {
	while (b != 0) {
		long long int r = a % b;
		a = b;
		b = r;
	}
	return a;
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;

	for (int i = 0; i < n; i++) cin >> v[i];
	cin >> k;
	for (int i = 0; i < n; i++) d[i] = div(v[i]);

	ten[1] = 10 % k;
	
	for (int i = 2; i < 100; i++) ten[i] = (ten[i - 1] * 10) % k;

	long long int t = S(0, 0);
	long long int fac = 1;
	for (long long int i = 2; i <= n; i++) fac *= i;
	long long int GCD = gcd(t, fac);
	cout << t / GCD << "/" << fac / GCD;
}