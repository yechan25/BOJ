#include <iostream>
#include <vector>
using namespace std;

int n, m;
int p, q, d;
int v[60][60];
const int dx[4] = { -1, 0, 1, 0 }, dy[4] = { 0, 1, 0, -1 };

enum edong {
	NORTH, EAST, SOUTH, WEST
};

bool check(int x, int y) {
	for (int i = 0; i < 4; i++) {
		int ti = x + dx[i], tj = y + dy[i];
		if (ti >= 0 and ti < n and tj >= 0 and tj < m and v[ti][tj] == 0) return true;
	}
	return false;
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	cin >> p >> q >> d;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}

	int cnt = 0;
	while (true) {
		// 1. 현재 칸이 청소되지 않은 경우
		if (v[p][q] == 0) {
			v[p][q] = 2;
			cnt++;
		}
		else if (!check(p, q)) {
			int tempI = p + dx[(d + 2) % 4], tempJ = q + dy[(d + 2) % 4];
			if (tempI >= 0 and tempI < n and tempJ >= 0 and tempJ < m and v[tempI][tempJ] != 1) {
				p = tempI, q = tempJ;
				continue;
			}
			else break;
		}
		else {
			d = (d + 4 - 1) % 4;
			int tempI = p + dx[d], tempJ = q + dy[d];
			if (tempI >= 0 and tempI < n and tempJ >= 0 and tempJ < m and v[tempI][tempJ] == 0) {
				p = tempI, q = tempJ;
			}
		}
	}
	cout << cnt;
}