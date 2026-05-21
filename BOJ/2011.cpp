/*
	if (i >= 3) return 0;
	else if (v[i] == 0) return 0;
	a[i] += a[i + 1];
	
	if (v[i] < 3) {
		a[i] += a[i + 2];
	}
*/

#include <iostream>
#include <vector>
using namespace std;

string s;
vector<int> dp(5050, 0);

int f(int i) {
	if (i > s.length()) return 0;
	else if (i == s.length()) return 1;
	else if (s[i] == '0') return 0;
	else if (i == s.length() - 1) return 1;
	else if (dp[i] != 0) return dp[i];

	dp[i] += f(i + 1); dp[i] %= 1000000;
	if (s[i] == '2' and s[i + 1] < '7') dp[i] += f(i + 2);
	if (s[i] < '2') dp[i] += f(i + 2);
	dp[i] %= 1000000;
	return dp[i];
}

int main() {
	cin >> s;
	cout << f(0);
}