#include <iostream>
#include <vector>
#define MOD 1000000000
using namespace std;

int v[111][11][(1 << 11)]; // i자리 j로 끝나고 선택을 k로 한 계단 수 수


int main() {
	int n;
	cin >> n;
	if (n < 10) {
		cout << 0;
		return 0;
	}

	for (int i = 1; i < 10; i++) v[1][i][1 << i] = 1;

	for (int i = 1; i < n; i++) {
		for (int j = 0; j < 10; j++) {
			for (int k = 0; k < (1 << 10); k++) {
				if (j == 0) {
					// ......0 "1"
					v[i + 1][1][k | (1 << 1)] = (0LL + v[i + 1][1][k | (1 << 1)] + v[i][j][k]) % MOD;
				}
				else if (j == 9) {
					// ......9 "8"
					v[i + 1][8][k | (1 << 8)] = (0LL + v[i + 1][8][k | (1 << 8)] + v[i][j][k]) % MOD;
				}
				else {
					v[i + 1][j - 1][k | (1 << (j - 1))] = (0LL + v[i + 1][j - 1][k | (1 << (j - 1))] + v[i][j][k]) % MOD;
					v[i + 1][j + 1][k | (1 << (j + 1))] = (0LL + v[i + 1][j + 1][k | (1 << (j + 1))] + v[i][j][k]) % MOD;
				}
			}
		}
	}

	int r = 0;
	for (int j = 0; j < 10; j++) {
		r = (0LL + v[n][j][(1 << 10) - 1] + r) % MOD;
	}
	cout << r;
}