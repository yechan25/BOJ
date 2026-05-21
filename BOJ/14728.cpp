#include <iostream>
using namespace std;

int v[111][11111];
int times[111], points[111];

int main() {
	int n, k;
	cin >> n >> k;

	for (int i = 1; i <= n; i++) {
		cin >> times[i] >> points[i];
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= k; j++) {
			v[i][j] = v[i - 1][j];
			if (j >= times[i]) v[i][j] = max(v[i][j], v[i - 1][j - times[i]] + points[i]);
		}
	}

	int MAX = -1;
	for (int i = 0; i <= 10000; i++)
		MAX = max(MAX, v[n][i]);
	cout << MAX;
}