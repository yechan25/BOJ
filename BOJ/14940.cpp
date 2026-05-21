#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int n, m;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	vector<vector<pair<int, int>>> v(n + 10, vector<pair<int, int>>(m + 10));
	pair<int, int> Goal;

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> v[i][j].first;
			if (v[i][j].first == 2) Goal = { i, j }, v[i][j].second = 0;
			else if (v[i][j].first == 1) v[i][j].second = -1;
		}
	}

	queue<pair<int, int>> q;
	q.push(Goal);

	while (!q.empty()) {
		pair<int, int> temp = q.front(); q.pop();

		const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };

		for (int i = 0; i < 4; i++) {
			int ti = temp.first + dx[i], tj = temp.second + dy[i];

			if (v[ti][tj].first == 1) {
				v[ti][tj].second = v[temp.first][temp.second].second + 1;
				v[ti][tj].first = 0;
				q.push({ ti, tj });
			}
		}
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cout << v[i][j].second << " ";
		}
		cout << endl;
	}
}