#include <iostream>
#include <algorithm>
using namespace std;

string pan[55];
int maxn = -1;
int n, m;

int main() {
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		cin >> pan[i];
	}
	int s = 0;
	if (n > m) s = m - 1; else s = n - 1;
	for (; s >= 0; s--) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (i + s < n and j + s < m
					and pan[i][j] == pan[i + s][j]
					and pan[i][j] == pan[i][j + s]
					and pan[i][j] == pan[i + s][j + s]) {
					cout << (s + 1) * (s + 1);
					return 0;
				}
			}
		}
	}
}