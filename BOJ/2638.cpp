#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int n, m;
int v[111][111];
const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };

void BFS() {
	bool visited[111][111] = {};
	queue<pair<int, int>> q;
	q.push({ 0, 0 });
	v[0][0] = 2;
	visited[0][0] = true;

	while (!q.empty()) {
		pair<int, int> temp = q.front(); q.pop();
		
		for (int i = 0; i < 4; i++) {
			int ti = temp.first + dx[i], tj = temp.second + dy[i];
			if (ti >= 0 and tj >= 0 and ti < n and tj < m and (v[ti][tj] == 0 or v[ti][tj] == 2) and !visited[ti][tj]) {
				visited[ti][tj] = true;
				v[ti][tj] = 2;
				q.push({ ti, tj });
			}
		}
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}

	int T = 0;

	while (true) {
		vector<pair<int, int>> p;
		// 1. 공기 구역을 찾는다. (공기 구역은 2임, 0을 2로 바꾸는 과정임.)
		BFS();
		// 2. 걍 다 돌면서, 조건에 맞는 애를 p에 넣는다.
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (v[i][j] == 1) {
					int r = 0;
					for (int k = 0; k < 4; k++) {
						int ti = i + dx[k], tj = j + dy[k];
						if (ti >= 0 and tj >= 0 and ti < n and tj < m and v[ti][tj] == 2) r++;
					}
					if (r >= 2) p.push_back({ i, j });
				}
			}
		}
		// 3. p에 있는 애들을 0으로 바꾼다.
		if (p.empty()) break;
		for (pair<int, int> t : p) v[t.first][t.second] = 0;
		T++;
	}
	cout << T;
}