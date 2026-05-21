#include <iostream>
#include <vector>
using namespace std;

int v[1010][3][3]; // v[i][j][k]: i번째 집까지 칠하고 시작이 j, 끝이 k일 때 최소 비용
int n;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;

	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < 3; j++) {
			for (int k = 0; k < 3; k++) {
				v[i][j][k] = 1001 * 1001;
			}
		}
	}

	for (int i = 1; i <= n; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		if (i == 1) {
			v[1][0][0] = a;
			v[1][1][1] = b;
			v[1][2][2] = c;
		}
		else if (i == n) {
			// 할 수 있는 건 오직 a...a_, a...b_
			int r = v[i - 1][0][0] + min(b, c);
			r = min(r, v[i - 1][1][1] + min(a, c));
			r = min(r, v[i - 1][2][2] + min(a, b));
			r = min(r, v[i - 1][0][1] + c);
			r = min(r, v[i - 1][0][2] + b);
			r = min(r, v[i - 1][1][0] + c);
			r = min(r, v[i - 1][1][2] + a);
			r = min(r, v[i - 1][2][0] + b);
			r = min(r, v[i - 1][2][1] + a);
			cout << r;
			return 0;
		}
		else {
			for (int p = 0; p < 3; p++) {
				v[i][p][0] = min(v[i - 1][p][1], v[i - 1][p][2]) + a;
				v[i][p][1] = min(v[i - 1][p][0], v[i - 1][p][2]) + b;
				v[i][p][2] = min(v[i - 1][p][0], v[i - 1][p][1]) + c;
			}
		}
	}
}