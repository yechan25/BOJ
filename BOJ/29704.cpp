#include <iostream>
using namespace std;

int n, t;
int day[1010], fee[1010], feehap;
int v[1010][1010]; // i번째 문제 선택, 남은 제출 기한 j

int main() {
	cin >> n >> t;
	for (int i = 1; i <= n; i++) {
		cin >> day[i] >> fee[i];
		feehap += fee[i];
	}

	for (int i = 0; i <= 1000; i++) v[0][i] = feehap;

	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= t; j++) {
			v[i][j] = v[i - 1][j];
			if (j >= day[i]) v[i][j] = min(v[i][j], v[i - 1][j - day[i]] - fee[i]);
		}
	}

	int MIN = feehap;
	for (int j = 0; j <= t; j++) MIN = min(MIN, v[n][j]);
	cout << MIN;
}