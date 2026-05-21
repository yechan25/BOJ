#include <iostream>
#include <queue>
using namespace std;

struct tri { int a, b, c; };

int main() {
	int n, m, h;
	cin >> m >> n >> h;
	vector<vector<vector<int>>> v(h + 10, vector<vector<int>>(n + 10, vector<int>(m + 10, -1)));
	int total = 0;

	queue<pair<tri, int>> q;
	for (int k = 1; k <= h; k++) {
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= m; j++) {
				cin >> v[k][i][j];
				if (v[k][i][j] == 1) q.push({ {tri{k, i, j}}, 0 });
			}
		}
	}

	while (!q.empty()) {
		pair<tri, int> temp = q.front(); q.pop();
		total = max(total, temp.second);

		tri t = temp.first;

		if (v[t.a - 1][t.b][t.c] == 0) {
			q.push({ {t.a - 1, t.b, t.c}, temp.second + 1 });
			v[t.a - 1][t.b][t.c] = 1;
		}
		if (v[t.a + 1][t.b][t.c] == 0) {
			q.push({ {t.a + 1, t.b, t.c}, temp.second + 1 });
			v[t.a + 1][t.b][t.c] = 1;
		}
		if (v[t.a][t.b - 1][t.c] == 0) {
			q.push({ {t.a, t.b - 1, t.c}, temp.second + 1 });
			v[t.a][t.b - 1][t.c] = 1;
		}
		if (v[t.a][t.b + 1][t.c] == 0) {
			q.push({ {t.a, t.b + 1, t.c}, temp.second + 1 });
			v[t.a][t.b + 1][t.c] = 1;
		}
		if (v[t.a][t.b][t.c - 1] == 0) {
			q.push({ {t.a, t.b, t.c - 1}, temp.second + 1 });
			v[t.a][t.b][t.c - 1] = 1;
		}
		if (v[t.a][t.b][t.c + 1] == 0) {
			q.push({ {t.a, t.b, t.c + 1}, temp.second + 1 });
			v[t.a][t.b][t.c + 1] = 1;
		}
	}

	for (int i = 1; i <= h; i++) {
		for (int j = 1; j <= n; j++) {
			for (int k = 1; k <= m; k++) {
				if (v[i][j][k] == 0) {
					cout << -1;
					return 0;
				}
			}
		}
	}
	cout << total;
}