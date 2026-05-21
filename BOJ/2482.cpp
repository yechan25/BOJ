#include <iostream>
using namespace std;

int v[1010][1010] = {};

int main() {
	// f(n, k) = f(n - 1, k) + f(n - 2, k - 1)
	int n, k;
	cin >> n >> k;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j * 2 <= i; j++) {
			if (j == 1) v[i][j] = i;
			else v[i][j] = (v[i - 1][j] + v[i - 2][j - 1]) % 1000000003;
		}
	}
	cout << v[n][k];
}