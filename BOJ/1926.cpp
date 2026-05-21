#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<bool>> v(550, vector<bool>(550, false));
vector<vector<bool>> visited(550, vector<bool>(550, false));
vector<int> dohwagi;
int n, m; // 무려 n이 높이임;;

int dfs(int i, int j, int t) {
	visited[i][j] = true;
	t++;
	// 1. UP
	if (i - 1 >= 0 and v[i - 1][j] == 1 and !visited[i - 1][j]) t = dfs(i - 1, j, t);
	// 2. DOWN
	if (i + 1 < n and v[i + 1][j] == 1 and !visited[i + 1][j]) t = dfs(i + 1, j, t);
	// 3. LEFT
	if (j - 1 >= 0 and v[i][j - 1] == 1 and !visited[i][j - 1]) t = dfs(i, j - 1, t);
	// 4. RIGHT
	if (j + 1 < m and v[i][j + 1] == 1 and !visited[i][j + 1]) t = dfs(i, j + 1, t);
	return t;
}

int main() {
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			int temp;
			cin >> temp;
			if (temp == 1) v[i][j] = true;
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (v[i][j] and !visited[i][j]) {
				dohwagi.push_back(dfs(i, j, 0));
			}
		}
	}
	sort(dohwagi.begin(), dohwagi.end(), greater<int>());
	if (dohwagi.empty()) cout << 0 << '\n' << 0;
	else cout << dohwagi.size() << endl << dohwagi[0];
	//for (int i : dohwagi) cout << i << endl;
}