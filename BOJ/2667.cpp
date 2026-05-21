#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#define y first
#define x second
using namespace std;

int n;
vector<string> v(26);
vector<int> dangi; int dangiN = 0;
vector<vector<bool>> visited(26, vector<bool>(26, false));

int dx[4] = { 1, -1, 0, 0 }; int dy[4] = { 0, 0, 1, -1 };

void bfs(pair<int, int> p) {
	queue<pair<int, int>> q;
	q.push(p);
	dangi[dangiN]++;
	visited[p.y][p.x] = true;

	while (!q.empty()) {
		pair<int, int> cp = q.front(); q.pop();
		for (int i = 0; i < 4; i++) {
			int ax = cp.x + dx[i]; int ay = cp.y + dy[i];
			if (ax >= 0 and ax < n and ay >= 0 and ay < n and v[ay][ax] == '1' and !visited[ay][ax]) {
				q.push({ ay, ax });
				dangi[dangiN]++; visited[ay][ax] = true;
			}
		}
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> v[i];
	}
	
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (v[i][j] == '1' and !visited[i][j]) {
				dangi.push_back(0);
				bfs({ i, j });
				dangiN++;
			}
		}
	}

	cout << dangiN << endl;

	if (dangiN <= 0) return 0;

	sort(dangi.begin(), dangi.end());

	for (int i = 0; i < dangiN; i++) {
		cout << dangi[i] << endl;
	}
}