#include <iostream>
#include <queue>
using namespace std;

int main() {
	int n, m;
	cin >> m >> n;
	vector<vector<int>> v(n + 10, vector<int>(m + 10, -1));
	int total = 0;

	queue<pair<pair<int, int>, int>> q;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> v[i][j];
			if (v[i][j] == 1) q.push({ {i, j}, 0 });
		}
	}

	while (!q.empty()) {
		pair<pair<int, int>, int> temp = q.front(); q.pop();
		int ti = temp.first.first, tj = temp.first.second;
		total = max(total, temp.second);

		if (v[ti - 1][tj] == 0) {
			q.push({ {ti - 1, tj}, temp.second + 1 }); v[ti - 1][tj] = 1;
		}
		if (v[ti + 1][tj] == 0) {
			q.push({ {ti + 1, tj}, temp.second + 1 }); v[ti + 1][tj] = 1;
		}
		if (v[ti][tj - 1] == 0) {
			q.push({ {ti, tj - 1}, temp.second + 1 }); v[ti][tj - 1] = 1;
		}
		if (v[ti][tj + 1] == 0) {
			q.push({ {ti, tj + 1}, temp.second + 1 }); v[ti][tj + 1] = 1;
		}
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (v[i][j] == 0) {
				cout << "-1";
				return 0;
			}
		}
	}
	cout << total;
}