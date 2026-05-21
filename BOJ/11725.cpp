#include <iostream>
#include <vector>
#include <queue>
#define max 100001
using namespace std;

int n;
bool visited[max];
int parent[max];
vector<int> nodes[max];

void bfs() {
	queue<int> q;
	q.push(1);
	visited[1] = true;

	while (!q.empty()) {
		int c = q.front(); q.pop();
		for (int i = 0; i < nodes[c].size(); i++) {
			int current = nodes[c][i]; 
			if (!visited[current]) {
				parent[current] = c;
				q.push(current);
				visited[current] = true;
			}
		}
	}
}

int main() {
	cin >> n;
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		nodes[a].push_back(b); nodes[b].push_back(a);
	}

	bfs();

	for (int i = 2; i <= n; i++) {
		cout << parent[i] << "\n";
	}
}