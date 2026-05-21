#include <iostream>
#include <vector>
using namespace std;

int n, m;
vector<vector<int>> v(350, vector<int>(350));
vector<vector<bool>> visited(350, vector<bool>(350, false));

int is = false;

void dfs(int i, int j) {
	visited[i][j] = true;
	if (i == m - 1 and j == n - 1) {
		is = true;
		return;
	}
	if (is) return;
	
	// (го©Л)
	if (i + 1 < m and !visited[i + 1][j] and v[i + 1][j] == 1) dfs(i + 1, j);
	if (j + 1 < n and !visited[i][j + 1] and v[i][j + 1] == 1) dfs(i, j + 1);
}

int main() {
	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cin >> v[i][j];
		}
	}
	dfs(0, 0);
	if (is) cout << "Yes";
	else cout << "No";
}