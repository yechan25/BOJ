#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> v(35, vector<int>(35, 0));

int main() {
	int n, k;
	cin >> n >> k;

	v[1][1] = 1;
	v[2][1] = 1; v[2][2] = 1;

	for (int i = 3; i <= n; i++) {
		for (int j = 1; j <= i; j++) {
			if (j == 1 or j == i) v[i][j] = 1;
			else v[i][j] = v[i - 1][j] + v[i - 1][j - 1];
		}
	}

	cout << v[n][k];
}