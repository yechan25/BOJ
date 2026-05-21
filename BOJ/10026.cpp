#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<vector<char>> rgb(110, vector<char>(110));
vector<vector<bool>> visited(110, vector<bool>(110, false));
int n;
int g1, g2; // g1: no 색약, g2: 색약일 때 '구'역 '개'수
const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };

// 1. isSatisfied => 만족하냐 (색약 키 들어감)
bool isSatisfied(int i, int j, int k, int key) {
	int _i = i + dx[k];
	int _j = j + dy[k];
	if (0 > _i or _i >= n or 0 > _j or _j >= n) return false;
	if (visited[_i][_j]) return false;
	if (key == 1) { // 색약 아닐때
		if (rgb[_i][_j] == rgb[i][j]) return true;
		else return false;
	}
	else {
		if (rgb[i][j] == 'B') {
			if (rgb[_i][_j] == 'B') return true;
			else return false;
		}
		else {
			if (rgb[_i][_j] != 'B') return true;
			else return false;
		}
	}
}

// 2. dfs(i, j) => 특정 지점 기준 dfs로 탐색
void dfs(int i, int j, int key) {
	queue<pair<int, int>> q;
	q.push({ i, j });
	visited[i][j] = true;

	while (!q.empty()) {
		pair<int, int> p = q.front(); q.pop();
		int pi = p.first, pj = p.second;

		for (int k = 0; k < 4; k++) {
			if (isSatisfied(pi, pj, k, key)) {
				q.push({ pi + dx[k], pj + dy[k] });
				visited[pi + dx[k]][pj + dy[k]] = true;
			}
		}
	}

	if (key == 1) g1++;
	else g2++;
}

// 3. 찾기!
void findfind() {
	// 1. 색약 아닐때
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (!visited[i][j]) dfs(i, j, 1);
		}
	}
	visited = vector<vector<bool>>(110, vector<bool>(110, false));

	// 2. 색약일 때
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (!visited[i][j]) dfs(i, j, 2);
		}
	}
}

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> rgb[i][j];
		}
	}

	findfind();
	cout << g1 << " " << g2;
}