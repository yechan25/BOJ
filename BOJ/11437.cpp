#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> v[50050];
int parent[50050];
int visited[50050];
int n, m;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}
	parent[1] = 1;

	// 부모 찾기
	queue<int> q;
	q.push(1);
	visited[1] = 1;

	while (!q.empty()) {
		int temp = q.front(); q.pop();

		for (int i : v[temp]) {
			if (visited[i]) continue;
			visited[i] = visited[temp] + 1;
			q.push(i);
			parent[i] = temp;
		}
	}

	cin >> m;
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;

		while (true) {
			if (a == b) {
				cout << a << '\n';
				break;
			}

			if (visited[a] > visited[b]) a = parent[a];
			else if (visited[a] < visited[b]) b = parent[b];
			else if (visited[a] == visited[b]) a = parent[a], b = parent[b];
		}
	}
}