#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n, m;
vector<pair<int, int>> iceberg;
int seaMap[350][350];
bool visited[350][350] = {};

int countIcebergNumber() {
	int result = 0;
	for (int i = 0; i < 350; i++) {
		for (int j = 0; j < 350; j++) {
			visited[i][j] = false;
		}
	}
	queue<pair<int, int>> q;


	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (seaMap[i][j] and !visited[i][j]) {
				q.push({ i, j }); visited[i][j] = true;

				while (!q.empty()) {
					pair<int, int> temp = q.front(); q.pop();

					const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
					for (int k = 0; k < 4; k++) {
						int ti = temp.first + dx[k], tj = temp.second + dy[k];
						if (ti >= 1 and tj >= 1 and ti <= n and tj <= m and seaMap[ti][tj] and !visited[ti][tj]) {
							q.push({ ti, tj });
							visited[ti][tj] = true;
						}
					}
				}

				result++;
			}
		}
	}
	return result;
}

void oneYearAgo() {
	int temp[350][350];
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= m; j++)
			temp[i][j] = seaMap[i][j];

	const int dx[4] = { 1, -1, 0, 0 };
	const int dy[4] = { 0, 0, 1, -1 };

	for (pair<int, int> temp1 : iceberg) {
		int x = temp1.first, y = temp1.second;
		if (x == -1 && y == -1) continue;
		int kill = 0;
		for (int k = 0; k < 4; k++) {
			int nx = x + dx[k], ny = y + dy[k];
			if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && seaMap[nx][ny] == 0)
				kill++;
		}
		temp[x][y] = max(0, seaMap[x][y] - kill);
	}

	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= m; j++)
			seaMap[i][j] = temp[i][j];

	iceberg.clear();
	for (int i = 1; i <= n; i++)
		for (int j = 1; j <= m; j++)
			if (seaMap[i][j]) iceberg.push_back({ i, j });
}


bool checkIsEmpty() {
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (seaMap[i][j]) return false;
		}
	}
	return true;
}

int main() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> seaMap[i][j];
			if (seaMap[i][j]) iceberg.push_back({ i, j });
		}
	}

	int i = 0;
	while (countIcebergNumber() < 2) {
		i++, oneYearAgo();
		if (checkIsEmpty()) {
			cout << 0;
			return 0;
		}
	}
	cout << i;
}