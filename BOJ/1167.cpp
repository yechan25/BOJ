#include <iostream>
#include <vector>
using namespace std;

int n;
vector<vector<pair<int, int>>> v;
vector<bool> visited;

int goalDist, goalNode;

void dfs(int node, int dist) {
	visited[node] = true;
	if (dist > goalDist) {
		goalDist = dist;
		goalNode = node;
	}
	for (pair<int, int> p : v[node]) {
		if (!visited[p.first]) dfs(p.first, dist + p.second);
	}
}

int main() {
	cin >> n;
	v.resize(n + 1);
	for (int i = 1; i <= n; i++) {
		int t;
		cin >> t;
		while (true) {
			int a, b;
			cin >> a;
			if (a == -1) break;
			cin >> b;
			v[t].push_back({a, b});
		}
	}
	visited.assign(n + 1, false);
	dfs(1, 0);
	visited.assign(n + 1, false);
	dfs(goalNode, 0);
	cout << goalDist;
}