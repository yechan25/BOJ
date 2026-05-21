#include <iostream>
#include <vector>
using namespace std;

int n, m;
int v[1111][1111];
int visited[1111];

void DFS(int index) {
	visited[index] = 1;

	for (int i = 1; i <= n; i++) {
		// 방문 안했으며 연결되어있으면 무작정 들어간다.
		if (not visited[i] && v[index][i]) {
			DFS(i);
		}
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;

	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		v[a][b] = v[b][a] = 1;
	}

	int total = 0;
	for (int i = 1; i <= n; i++) {
		if (!visited[i]) {
			DFS(i);
			total++;
		}
	}
	cout << total;
}