#include <iostream>
#include <queue>
using namespace std;

int n, m;
char v[666][666];
bool visited[666][666];

int pi, pj;
const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
int total = 0;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> v[i][j];
			if (v[i][j] == 'I') pi = i, pj = j;
		}
	}

	queue<pair<int, int>> q; q.push({ pi, pj }); visited[pi][pj] = true;
	while (!q.empty()) {
		pair<int, int> temp = q.front(); q.pop();
		if (v[temp.first][temp.second] == 'P') total++;

		for (int i = 0; i < 4; i++) {
			int ti = temp.first + dx[i], tj = temp.second + dy[i];
			if (ti >= 0 and tj >= 0 and ti < n and tj 
				< m and !visited[ti][tj] and v[ti][tj] != 'X') {
				q.push({ ti, tj });
				visited[ti][tj] = true;
			}
		}
	}
	if (total == 0) cout << "TT";
	else cout << total;
}