#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> v(550, vector<int>(550, 11111));
vector<vector<int>> cango(550, vector<int>(550, -1));
int total = 0;
int n, m;

int dfs(int i, int j) {
	if (i == n and j == m) {
		return 1;
	}
	if (cango[i][j] != -1) return cango[i][j];
	cango[i][j] = 0;

	const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
	for (int q = 0; q < 4; q++) {
		if (v[i][j] > v[i + dx[q]][j + dy[q]]) {
			cango[i][j] += dfs(i + dx[q], j + dy[q]);
		}
	}
	return cango[i][j];
}

int main() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> v[i][j];
		}
	}
	dfs(1, 1);
	cout << cango[1][1];
}