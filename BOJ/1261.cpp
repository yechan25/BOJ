#include <iostream>
#include <queue>
#pragma warning(disable: 4996)
using namespace std;

int n, m;
vector<vector<int>> v(110, vector<int>(110, 987654321));
int input[110][110];

struct t {
	int i, j, v;
	bool operator<(const t& temp) const {
		return v > temp.v;
	}
};

int main() {
	cin >> m >> n;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			scanf("%1d", &input[i][j]);
		}
	}

	priority_queue<t> q;
	q.push({ 1, 1, 0 });

	while (!q.empty()) {
		t temp = q.top(); q.pop();
		if (temp.i == n and temp.j == m) {
			cout << temp.v;
			return 0;
		}
		const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };

		for (int p = 0; p < 4; p++) {
			int ti = temp.i + dx[p], tj = temp.j + dy[p];
			if (ti >= 1 and tj >= 1 and ti <= n and tj <= m and v[ti][tj] > temp.v + input[ti][tj]) {
				q.push({ ti, tj, temp.v + input[ti][tj] });
				v[ti][tj] = temp.v + input[ti][tj];
			}
		}
	}
}