#include <iostream>
#include <vector>
#define INF 1234567
using namespace std;

int v[111][111];
int fw[111][111];
int n;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> v[i][j];
			if (v[i][j] == 0) v[i][j] = INF;
		}
	}

	for (int k = 0; k < n; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				v[i][j] = min(v[i][j], v[i][k] + v[k][j]);
			}
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (v[i][j] == INF) cout << 0 << " ";
			else cout << 1 << " ";
		}
		cout << '\n';
	}
}