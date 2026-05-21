#include <iostream>
#include <vector>
using namespace std;

int n;
vector<vector<pair<int, int>>> v;
int goalNode, goalDist;
vector<bool> visited;

void dfs(int i, int dist) {
	visited[i] = true;

	if (dist > goalDist) {
		goalDist = dist;
		goalNode = i;
	}

	for (pair<int, int> ind : v[i]) {
		if (!visited[ind.first]) dfs(ind.first, dist + ind.second);
	}
}

int main() {
	cin >> n;
	v.resize(n + 1);
	for (int i = 1; i < n; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		v[a].push_back({ b, c });
		v[b].push_back({ a, c });
	}

	visited.assign(n + 1, false);
	goalDist = -1;
	dfs(1, 0);

	visited.assign(n + 1, false);
	goalDist = -1;
	dfs(goalNode, 0);
	cout << goalDist;
}