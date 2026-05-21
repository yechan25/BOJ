#include <iostream>
using namespace std;

int n, m;
long long int v[111][11111]; // i번째 앱을 선택할 때, 비용이 j임.
int memory[111], cost[111];

int main() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> memory[i];
	for (int i = 1; i <= n; i++) cin >> cost[i];

	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= 10000; j++) {
			v[i][j] = v[i - 1][j];
			if (j >= cost[i]) v[i][j] = max(v[i][j], v[i - 1][j - cost[i]] + memory[i]);
		}
	}

	for (int j = 0; j <= 10000; j++) {
		if (v[n][j] >= m) {
			cout << j;
			return 0;
		}
	}
}