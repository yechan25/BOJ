// v[s][e]: 구간 [s, e]에서 괄호 문자열 수
/*
	(?([?)]?}?
	v[0][0] = 0
	v[0][1] = 1

	v[1][10]은
	- 괄호 문자열 두 개를 합친 경우의 수

	v[s][e] = sum_{i=1}^e p_i * v[s + 1][i - 1] * v[i + 1][e]
*/

#include <iostream>
#include <iomanip>
using namespace std;

int v[222][222]; // 구간 [s, e]에서 올바른 괄호 문자열 수
bool visited[222][222];
int n;
string str;
bool flag = false;

int dp(int s, int e) {
	if (visited[s][e]) return v[s][e];
	visited[s][e] = true;

	if (s > e) return v[s][e] = 1;

	for (int i = s + 1; i <= e; i += 2) {
		int p_i;

		// 1. p_i 초기화
		if (str[s] == '?') {
			if (str[i] == '?') p_i = 3;
			else if (str[i] == ')' or str[i] == '}' or str[i] == ']') p_i = 1;
			else p_i = 0;
		}
		else if (str[i] == '?' and (str[s] == '(' or str[s] == '{' or str[s] == '[')) p_i = 1;
		else if ((str[s] == '(' and str[i] == ')') or (str[s] == '{' and str[i] == '}') or (str[s] == '[' and str[i] == ']')) p_i = 1;
		else p_i = 0;
		if (p_i == 0) continue;

		long long int temp = (1LL * p_i * dp(s + 1, i - 1) * dp(i + 1, e));
		if (temp >= 100000 and s == 0 and e == n - 1) flag = true;
		v[s][e] += int(temp % 100000);
		if (v[s][e] >= 100000 and s == 0 and e == n - 1) flag = true;
		v[s][e] %= 100000;
	}
	return v[s][e];
}

int main() {
	cin >> n >> str;
	if (n % 2 == 1) {
		cout << 0;
		return 0;
	}
	int r = dp(0, n - 1);
	if (flag) cout << setw(5) << setfill('0') << r;
	else cout << r;
}