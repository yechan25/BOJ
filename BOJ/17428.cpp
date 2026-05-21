#include <iostream>
using namespace std;

/*
	v[i][j]: 남은 길이 i, prefix j인 괄호 문자열 수
	v[i][j] = v[i-1][j+1] + v[i-1][j-1]
	v[3][2]: ((XXX
	(((XX랑 (()XX 이거임.
	일단 prefix<0이면 무조건 0이므로
	v[i][-j] = 0
	그리고 j가 i보다 크면 또 안 됨.
	
	괄호 문자열 수: v[n][0]
	v[4][0] = v[3][1] + v[3][-1]
			= v[3][1]
			= v[2][2] + v[2][0]
			= v[1][1] + v[1][3] + v[1][-1] + v[1][1]
			= v[1][1] + v[1][1]
			= v[0][2] + v[0][0] + v[0][2] + v[0][0]
			= v[0][0] + v[0][0]
			= 1 + 1
			= 2
*/

long long int v[100][100];
long long int n, k;

int main() {
	v[0][0] = 1;
	for (int i = 1; i <= 50; i++) {
		v[i][0] = v[i - 1][1];
		for (int j = 1; j <= 50; j++) {
			v[i][j] = v[i - 1][j - 1] + v[i - 1][j + 1];
		}
	}
	cin >> n >> k;
	// k번째 괄호 문자열은
	if (k >= v[n][0]) {
		cout << -1;
		return 0;
	}
	int r = 0;
	for (int i = 1; i <= n; i++) {
		if (k < v[n - i][r + 1]) {
			cout << '(';
			r += 1;
		}
		else {
			cout << ')';
			k -= v[n - i][r + 1];
			r -= 1;
		}
	}
}