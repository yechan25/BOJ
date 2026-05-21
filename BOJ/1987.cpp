#include <iostream>
#include <vector>
using namespace std;

int n, m;
vector<vector<char>> v(25);

int total = 1;

vector<bool> alphabet(26, false);
vector<vector<bool>> visited(25, vector<bool>(25, false));

void dfs(int i, int j, int r) {
	if (alphabet[v[i][j] - 'A']) {
		return;
	}
	total = max(total, r + 1);
	alphabet[v[i][j] - 'A'] = true;
	visited[i][j] = true;

	if (v[i - 1][j] and !visited[i - 1][j]) dfs(i - 1, j, r + 1);
	if (v[i + 1][j] and !visited[i + 1][j]) dfs(i + 1, j, r + 1);
	if (v[i][j - 1] and !visited[i][j - 1]) dfs(i, j - 1, r + 1);
	if (v[i][j + 1] and !visited[i][j + 1]) dfs(i, j + 1, r + 1);

	alphabet[v[i][j] - 'A'] = false;
	visited[i][j] = false;
}

int main() {
	v[0] = vector<char>(26, 0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		string s;
		cin >> s;
		v[i].push_back(0);
		for (char c : s) v[i].push_back(c);
		v[i].push_back(0);
	}
	v[n + 1] = vector<char>(26, 0);

	dfs(1, 1, 0);
	cout << total;
}