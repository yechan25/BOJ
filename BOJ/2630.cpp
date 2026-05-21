#include <iostream>
#include <vector>
using namespace std;

int n;
int colors[2];
vector<vector<int>> v(200, vector<int>(200));

void f(int i, int j, int size) {
	if (size == 1) {
		colors[v[i][j]]++;
		return;
	}
	for (int ti = 0; ti < size; ti++) {
		for (int tj = 0; tj < size; tj++) {
			if (v[i + ti][j + tj] != v[i][j]) {
				// 다르면 -> 나눈다!
				f(i, j, size / 2);
				f(i + size / 2, j, size / 2);
				f(i, j + size / 2, size / 2);
				f(i + size / 2, j + size / 2, size / 2);
				return;
			}
		}
	}
	colors[v[i][j]]++;
	return;
}

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> v[i][j];
		}
	}

	f(0, 0, n);
	cout << colors[0] << "\n" << colors[1];
}