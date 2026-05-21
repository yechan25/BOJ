#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n;
	vector<vector<int>> v(1010, vector<int>(10, 0)); // v[i][j]: 처음 숫자 j, 길이 i인 오르막 수 개수
	cin >> n;
	
	for (int i = 1; i <= 1000; i++) {
		for (int j = 9; j >= 0; j--) {
			if (j == 9) v[i][j] = 1;
			else v[i][j] = v[i][j + 1] + v[i - 1][j];

			v[i][j] %= 10007;
		}
	}

	int t = 0;

	for (int i = 0; i < 10; i++) t += v[n][i];
	t %= 10007;

	cout << t;
}