#include <iostream>
#include <vector>
using namespace std;

vector<vector<char>> v(11111, vector<char>(11111));

void f(int n, int i, int j) {
	if (n == 1) {
		v[i][j] = '*';
		return;
	}
	f(n / 3, i, j), f(n / 3, i, j + (n / 3)), f(n / 3, i, j + 2 * (n / 3));
	
	f(n / 3, i + n / 3, j);
	for (int p = 0; p < n / 3; p++) {
		for (int q = 0; q < n / 3; q++) {
			v[i + n / 3 + p][j + n / 3 + q] = ' ';
		}
	}
	f(n / 3, i + n / 3, j + 2 * (n / 3));

	f(n / 3, i + 2 * n / 3, j), f(n / 3, i + 2 * n / 3, j + n / 3), f(n / 3, i + 2 * n / 3, j + 2 * n / 3);
}

int main() {
	int n;
	cin >> n;
	f(n, 1, 1);
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cout << v[i][j];
		}
		cout << '\n';
	}
}