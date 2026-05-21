#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> v;
vector<vector<bool>> visited;
int a, b;
int total;

void dfs(int i, int j) {
	visited[i][j] = true;

	if (i - 1 >= 0 and !visited[i - 1][j] and v[i - 1][j] == 1) dfs(i - 1, j);
	if (j - 1 >= 0 and !visited[i][j - 1] and v[i][j - 1] == 1) dfs(i, j - 1);
	if (i + 1 < b and !visited[i + 1][j] and v[i + 1][j] == 1) dfs(i + 1, j);
	if (j + 1 < a and !visited[i][j + 1] and v[i][j + 1] == 1) dfs(i, j + 1);
}

int main() {
	while (true) {
		cin >> a >> b;
		if (a == 0 and b == 0) return 0;

		total = 0;
		v = vector<vector<int>>(60, vector<int>(60));
		visited = vector<vector<bool>>(60, vector<bool>(60, false));

		for (int i = 0; i < b; i++) {
			for (int j = 0; j < a; j++) {
				cin >> v[i][j];
			}
		}

		for (int i = 0; i < b; i++) {
			for (int j = 0; j < a; j++) {
				if (v[i][j] == 1 and !visited[i][j]) {
					dfs(i, j);
					total += 1;
				}
			}
		}

		cout << total << '\n';
	}
}