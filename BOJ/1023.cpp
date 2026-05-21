#include <iostream>
using namespace std;

long long int v[200][200]; // v[i][100+j]: 앞이 j이고 남은 자리가 i인 괄호ㄴㄴ문자열 수 (j가 양수면 (가 j개, 음수면 )가 -
long long int n, k;

void print(int n, int i, int k, bool flag) {
	if (n == 0) return;
	// v[n][i + 1]은 괄호를 연 거
	if (k < v[n - 1][i + 1]) {
		cout << '(';
		print(n - 1, i + 1, k, flag);
	}
	// 아닌 경우는 괄호를 닫은 거다
	// 괄호를 닫았다면 n은 하나 감소하고, i는 하나 감소한다.
	else {
		k -= v[n - 1][i + 1];
		cout << ')';
		print(n - 1, i - 1, k, flag);
	}
}

int main() {
	for (int i = 1; i <= 50; i++) 
		v[0][100 + i] = v[0][100 - i] = 1LL;
	cin >> n >> k;

	for (int i = 1; i <= n; i++) {
		for (int j = -50; j < 0; j++) {
			v[i][100 + j] = (1LL << i);
		}
		for (int j = 0; j <= 50; j++) {
			v[i][100 + j] = v[i - 1][100 + j + 1] + v[i - 1][100 + j - 1];
		}
	}

	if (k >= v[n][100 + 0]) {
		cout << -1;
		return 0;
	}

	bool flag = false; // 이미 올바르지 않은 괄호 문자열이 됨
	int r = 100 + 0;
	for (int i = 1; i <= n; i++) {
		if (flag) {
			if (k < (1ll << (n - i))) {
				r++;
				cout << '(';
			}
			else {
				k -= (1ll << (n - i));
				r--;
				cout << ')';
			}
		}
		else if (k < v[n - i][r + 1]) {
			r++;
			cout << '(';
		}
		else {
			k -= v[n - i][r + 1];
			r--;
			cout << ')';
		}
		if (r < 100 + 0) flag = true;
	}
}