#include <iostream>
#include <vector>
using namespace std;

/*
	# function
	a[i][j]: (i, j)를 시작점으로 하는 정사각형의 최대 넓이
	r[i][j]: (i, j)를 시작점으로 하는 직선의 최대 길이(오른쪽)
*/

vector<string> v(1010);
vector<vector<short>> r(1010, vector<short>(1010, -1));
vector<vector<int>> a(1010, vector<int>(1010, 0));
int n, m, ans = 0;

void makeR() {
	for (int i = 0; i < m; i++) {
		for (int j = n - 1; j >= 0; j--) {
			if (v[i][j] == '0') r[i][j] = 0;
			if (r[i][j] != -1) continue;
			for (int k = 0; j - k >= 0; k++) {
				if (v[i][j - k] != '1') break;
				r[i][j - k] = k + 1;
			}
		}
	}

	/*
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << r[i][j] << " ";
		}
		cout << '\n';
	}*/
}

void findANS() {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			if (r[i][j] == 0) continue;
			int maxSize = r[i][j];
			if (maxSize <= ans) continue;
			int k = 1;

			for (; i + k < m; k++) {
				if (maxSize > r[i + k][j]) maxSize = r[i + k][j];
				if (k >= maxSize) break;
			}

			if (k > ans) ans = k;
		}
	}
}

int main() {
	cin >> n >> m;
	for (int i = 0; i < m; i++) {
		cin >> v[i];
	}
	makeR();
	findANS();
	cout << ans * ans;
}