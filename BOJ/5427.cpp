#include <iostream>
#include <vector>
#include <queue>
#define INF 9999999
#pragma warning(disable: 4996)
using namespace std;

int T;
int n, m;

char v[1010][1010];
int firenum[1010][1010];
bool visited[1010][1010];

int main() {
	cin >> T;
	while (T--) {
		cin >> m >> n;
		int gi, gj;
		queue<pair<int, int>> fires;
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= m; j++) {
				scanf(" %c", &v[i][j]);
				firenum[i][j] = INF; visited[i][j] = false;
				if (v[i][j] == '@') gi = i, gj = j, v[i][j] = '.';
				if (v[i][j] == '*') fires.push({ i, j }), firenum[i][j] = 0;
			}
		}

		while (!fires.empty()) {
			pair<int, int> temp = fires.front(); fires.pop();
			const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
			for (int i = 0; i < 4; i++) {
				int ti = temp.first + dx[i], tj = temp.second + dy[i];
				if (ti >= 1 and tj >= 1 and ti <= n and tj <= m and v[ti][tj] == '.' and firenum[ti][tj] == INF) {
					fires.push({ ti, tj });
					firenum[ti][tj] = firenum[temp.first][temp.second] + 1;
				}
			}
		}

		queue<pair<pair<int, int>, int>> q;
		q.push({ {gi, gj}, 0 });
		bool yes = true; visited[gi][gj] = true;
		while (!q.empty()) {
			pair<pair<int, int>, int> temp = q.front(); q.pop();
			if (temp.first.first == n or temp.first.first == 1 or temp.first.second == m or temp.first.second == 1) {
				cout << temp.second + 1 << '\n';
				yes = false;
				break;
			}

			const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
			for (int i = 0; i < 4; i++) {
				int ti = temp.first.first + dx[i], tj = temp.first.second + dy[i];
				if (ti <= n and tj <= m and ti >= 1 and tj >= 1 and v[ti][tj] == '.' and temp.second + 1 < firenum[ti][tj] and !visited[ti][tj]) {
					q.push({ {ti, tj}, temp.second + 1 });
					visited[ti][tj] = true;
				}
			}
		}

		if (yes) cout << "IMPOSSIBLE\n";
	}
}