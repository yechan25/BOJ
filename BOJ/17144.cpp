#include <iostream>
#include <vector>
using namespace std;

int R, C, T, gi = -1, gj = -1;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	vector<vector<int>> v(55, vector<int>(55, 123456789));
	cin >> R >> C >> T;

	for (int i = 0; i < R; i++) {
		for (int j = 0; j < C; j++) {
			cin >> v[i][j];
			if (v[i][j] == -1 and gi == -1) {
				gi = i;
				gj = i + 1;
			}
		}
	}

	while (T--) {
		// 0. 복사하기
		vector<vector<int>> v2(v);
		
		// 1. 확산될 미세먼지 좌표들을 다 찾는다.
		vector<pair<int, int>> hs;
		for (int i = 0; i < R; i++) {
			for (int j = 0; j < C; j++) {
				if (v[i][j] > 0) hs.push_back({ i, j });
			}
		}

		// 2. 확산한다.
		for (pair<int, int> p : hs) {
			const int dx[4] = { 1, -1, 0, 0 }, dy[4] = { 0, 0, 1, -1 };
			int total = 0, hsr = v[p.first][p.second] / 5;

			for (int i = 0; i < 4; i++) {
				int ti = p.first + dx[i], tj = p.second + dy[i];
				if (ti >= 0 and ti < R and tj >= 0 and tj < C and v[ti][tj] != -1) {
					v2[ti][tj] += hsr;
					total++;
				}
			}
			v2[p.first][p.second] -= total * hsr;
		}

		// 3. 순환한다.
		// 3-1. 1열
		for (int i = gi - 1; i >= 0; i--) v2[i + 1][0] = v2[i][0];
		for (int i = gj + 1; i < R; i++) v2[i - 1][0] = v2[i][0];

		// 3-2. 1행과 R-1행
		for (int i = 1; i < C; i++) v2[0][i - 1] = v2[0][i], v2[R - 1][i - 1] = v2[R - 1][i];

		// 3-3. C-1열
		for (int i = 1; i <= gi; i++) v2[i - 1][C - 1] = v2[i][C - 1];
		for (int i = R - 2; i >= gj; i--) v2[i + 1][C - 1] = v2[i][C - 1];

		// 3-4. gi행과 gj행
		for (int i = C - 2; i >= 1; i--) v2[gi][i + 1] = v2[gi][i], v2[gj][i + 1] = v2[gj][i];


		// 3-5.
		v2[gi][1] = 0, v2[gj][1] = 0;

		// 4
		v = v2;
	}

	int total = 0;
	for (int i = 0; i < R; i++) {
		for (int j = 0; j < C; j++) {
			if (v[i][j] > 0)
				total += v[i][j];
		}
	}
	cout << total;
}