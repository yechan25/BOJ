#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> v(5, vector<int>(5));
vector<vector<bool>> visited(5, vector<bool>(5, false));
int r, c;
bool is = false;

void dfs(int i, int j, int k, int apple) {
	if (k == 3) {
		//cout << i << ", " << j << ", apple: " << apple << '\n';
		if (apple >= 2) is = true;
		return;
	}
	visited[i][j] = true;
	if (i - 1 >= 0 and !visited[i - 1][j] and v[i - 1][j] != -1) dfs(i - 1, j, k + 1, apple + v[i - 1][j]);
	if (i + 1 < 5 and !visited[i + 1][j] and v[i + 1][j] != -1) dfs(i + 1, j, k + 1, apple + v[i + 1][j]);
	if (j - 1 >= 0 and !visited[i][j - 1] and v[i][j - 1] != -1) dfs(i, j - 1, k + 1, apple + v[i][j - 1]);
	if (j + 1 < 5 and !visited[i][j + 1] and v[i][j + 1] != -1) dfs(i, j + 1, k + 1, apple + v[i][j + 1]);
	visited[i][j] = false;
}

int main() {
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			cin >> v[i][j];
		}
	}
	cin >> r >> c;
	dfs(r, c, 0, 0);
	cout << (int)is;
}