#include <iostream>
#include <vector>
using namespace std;

int n, m;
vector<int> v[2020];
vector<bool> visited(2020, false);

bool flag = false;

void dfs(int i, int depth) {
	if (flag) return;
	if (depth >= 4) {
		flag = true;
		return;
	}
	int x = 0;
	// cout << i << " ";

	for (int k : v[i]) {
		if (visited[k]) continue;
		visited[k] = true;
		dfs(k, depth + 1);
		visited[k] = false;
	}
}

int main() {
	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}

	// 0부터 n까지 돌면서 최대 연결 친구 수 세기!
	for (int i = 0; i < n; i++) {
		// v[i]의 친구 들어가기
		visited[i] = true;
		dfs(i, 0);
		visited[i] = false;
		if (flag) {
			cout << 1;
			return 0;
		}
	}
	cout << 0;
}