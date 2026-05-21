#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n, m, k;
vector<vector<int>> v(550, vector<int>(550, 0));
long long int total;

void bfs(int i1, int j1, int i2, int j2) {
	vector<vector<bool>> visited(550, vector<bool>(550, false));
	queue<pair<int, int>> q;
	q.push({ i1, j1 });
	visited[i1][j1] = true;

	while (!q.empty()) {
		pair<int, int> temp = q.front(); q.pop();
		if (temp.first == i2 and temp.second == j2) {
			total++;
			return;
		}
		
		const int dx[4] = { 1, -1, 0 ,0 }, dy[4] = { 0, 0, 1, -1 };
		for (int i = 0; i < 4; i++) {
			int ti = temp.first + dx[i], tj = temp.second + dy[i];

			if (ti >= 1 and tj >= 1 and ti <= n and tj <= m and !visited[ti][tj] and v[ti][tj] == 0) {
				q.push({ ti, tj });
				visited[ti][tj] = true;
			}
		}
	}
}

int main() {
	cin >> m >> n >> k;
	for (int i = 0; i < k; i++) {
		int p, q;
		cin >> p >> q;
		v[p][q] = 1;
	}
	int is[4], js[4];
	for (int i = 0; i < 4; i++) cin >> is[i] >> js[i];
	for (int i1 = is[0]; i1 >= is[1]; i1++) {
		for (int j1 = js[0]; j1 <= js[1]; j1++) {
			for (int i2 = is[2]; i2 >= is[3]; i2++) {
				for (int j2 = js[2]; j2 <= js[3]; j2++) {
					bfs(i1, j1, i2, j2);
				}
			}
		}
	}
	cout << total;
}