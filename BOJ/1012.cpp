#include <iostream>
#include <vector>
using namespace std;

int T;
vector<vector<int>> v(60, vector<int>(60));
vector<vector<bool>> visited(60, vector<bool>(60, false));
int n, m, k;
int total = 0;

void dfs(int i, int j) {
	visited[i][j] = true;
	// 돌아다닌다~
	
	if (i + 1 < n and !visited[i + 1][j] and v[i + 1][j] == 1) dfs(i + 1, j);
	if (i - 1 >= 0 and !visited[i - 1][j] and v[i - 1][j] == 1) dfs(i - 1, j);
	if (j + 1 < m and !visited[i][j + 1] and v[i][j + 1] == 1) dfs(i, j + 1);
	if (j - 1 >= 0 and !visited[i][j - 1] and v[i][j - 1] == 1) dfs(i, j - 1);
}

int main() {
	cin >> T;
	while (T--) {
		v = vector<vector<int>>(60, vector<int>(60));
		visited = vector<vector<bool>>(60, vector<bool>(60, false));
		total = 0;

		cin >> m >> n >> k;
		while (k--) {
			int x, y;
			cin >> x >> y;
			v[y][x] = 1;
		}

		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (v[i][j] == 1 and !visited[i][j]) {
					dfs(i, j);
					total += 1;
				}
			}
		}

		cout << total << '\n';
	}
}