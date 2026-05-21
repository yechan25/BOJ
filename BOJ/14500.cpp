#include <iostream>
#include <vector>
using namespace std;

/*
	0 0 0 0		0
				0
				0
				0

	---

	0 0
	0 0

	---

	0		  0		0 0		0 0 
	0		  0		0 		  0		0				0		0 0 0		0 0 0
	0 0		0 0		0 		  0     0 0 0		0 0 0		0				0

	---

	0		  0		   
	0 0		0 0			0 0		0 0 
	  0		0 	      0 0		  0	0

	---

	0		  0
	0 0		0 0		  0			0 0 0
	0		  0		0 0 0		  0
*/

int n, m;
vector<vector<int>> v(550, vector<int>(550));
int x = -1;

void find_I() {
	// ____
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m - 3; j++) {
			int temp = 0;
			for (int k = 0; k < 4; k++) temp += v[i][j + k];
			x = max(x, temp);
		}
	}

	// |
	for (int i = 1; i <= n - 3; i++) {
		for (int j = 1; j <= m; j++) {
			int temp = 0;
			for (int k = 0; k < 4; k++) temp += v[i + k][j];
			x = max(x, temp);
		}
	}
}
void find_LJSZO() {
	// 0 0
	// 0 0
	// 0 0
	for (int i = 1; i <= n - 2; i++) {
		for (int j = 1; j <= m - 1; j++) {
			int temp = v[i][j] + v[i + 1][j] + v[i + 2][j] + v[i][j + 1] + v[i + 1][j + 1] + v[i + 2][j + 1];

			// 0 0
			// 1 1
			// 1 1
			x = max(temp - v[i][j] - v[i][j + 1], x);

			// 1 1
			// 1 1
			// 0 0
			x = max(temp - v[i + 2][j] - v[i + 2][j + 1], x);

			// 1 0
			// 1 0
			// 1 1
			x = max(temp - v[i][j + 1] - v[i + 1][j + 1], x);

			// 0 1
			// 0 1
			// 1 1
			x = max(temp - v[i][j] - v[i + 1][j], x);

			// 1 1
			// 1 0
			// 1 0
			x = max(temp - v[i + 1][j + 1] - v[i + 2][j + 1], x);

			// 1 1
			// 0 1
			// 0 1
			x = max(temp - v[i + 1][j] - v[i + 2][j], x);

			// 1 0
			// 1 1
			// 0 1
			x = max(temp - v[i][j + 1] - v[i + 2][j], x);

			// 0 1
			// 1 1
			// 1 0
			x = max(temp - v[i][j] - v[i + 2][j + 1], x);

			// 1 0
			// 1 1
			// 1 0
			x = max(temp - v[i][j + 1] - v[i + 2][j + 1], x);

			// 0 1
			// 1 1
			// 0 1
			x = max(temp - v[i][j] - v[i + 2][j], x);
		}
	}

	// 0 0 0
	// 0 0 0
	for (int i = 1; i <= n - 1; i++) {
		for (int j = 1; j <= m - 2; j++) {
			int temp = v[i][j] + v[i][j + 1] + v[i][j + 2] + v[i + 1][j] + v[i + 1][j + 1] + v[i + 1][j + 2];

			// 1 0 0
			// 1 1 1
			x = max(temp - v[i][j + 1] - v[i][j + 2], x);

			// 0 0 1
			// 1 1 1
			x = max(temp - v[i][j] - v[i][j + 1], x);

			// 1 1 1
			// 1 0 0
			x = max(temp - v[i + 1][j + 1] - v[i + 1][j + 2], x);

			// 1 1 1
			// 0 0 1
			x = max(temp - v[i + 1][j] - v[i + 1][j + 1], x);

			// 1 1 0
			// 0 1 1
			x = max(temp - v[i][j + 2] - v[i + 1][j], x);

			// 0 1 1
			// 1 1 0
			x = max(temp - v[i][j] - v[i + 1][j + 2], x);

			// 0 1 0
			// 1 1 1
			x = max(temp - v[i][j] - v[i][j + 2], x);

			// 1 1 1
			// 0 1 0
			x = max(temp - v[i + 1][j] - v[i + 1][j + 2], x);
		}
	}
}

int main() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> v[i][j];
		}
	}
	find_I();
	find_LJSZO();
	cout << x;
}