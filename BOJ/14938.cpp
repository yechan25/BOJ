#include <iostream>
#include <vector>
using namespace std;

int n, m, r;
int yummy[111];
int v[111][111]; // 0이면 미연결

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m >> r;
	for (int i = 1; i <= n; i++) cin >> yummy[i];
	for (int i = 1; i <= r; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		v[a][b] = v[b][a] = c;
	}

	// 플로이드-워셜 할거임
	for (int k = 1; k <= n; k++) {
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= n; j++) {
				if (i == j) continue;
				if (v[i][k] == 0 or v[k][j] == 0) continue;
				int r = v[i][k] + v[k][j];
				if (v[i][j] == 0 or v[i][j] > r) v[i][j] = r;
			}
		}
	}

	int x = 0;
	for (int i = 1; i <= n; i++) {
		int t = yummy[i];
		for (int j = 1; j <= n; j++) {
			if (v[i][j] == 0 or i == j) continue;
			if (v[i][j] <= m) t += yummy[j];
		}
		x = max(x, t);
	}
	cout << x;
}	