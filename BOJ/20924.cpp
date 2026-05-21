#include <iostream>
#include <vector>
#define next first
#define dist second
using namespace std;

int N, R;
vector<pair<int, int>> v[200200];
vector<bool> visited(200200, false);
int giga = -1;

int find_pillar(int i) {
	visited[i] = true;
	int child = 0;
	int temp;
	for (int p = 0; p < v[i].size(); p++) {
		if (!visited[v[i][p].next]) {
			child++; 
			temp = p;
		}
	}
	// child <= 1인 동안 반복하기
	if (child > 1) {
		giga = i;
		return 0;
	}
	else if (child == 1) {
		visited[v[i][temp].next] = true;
		return v[i][temp].dist + find_pillar(v[i][temp].next);
	}
	else return 0;
}

int dfs(int i) {
	visited[i] = true;
	int res = 0;
	for (auto p : v[i]) {
		if (!visited[p.next]) {
			visited[p.next] = true;
			res = max(res, p.dist + dfs(p.next));
		}
	}
	return res;
}

int main() {
	cin >> N >> R;
	for (int i = 1; i < N; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		v[a].push_back({ b, c });
		v[b].push_back({ a, c });
	}

	cout << find_pillar(R) << " ";
	if (giga == -1) {
		cout << 0;
		return 0;
	}
	cout << dfs(giga);
}