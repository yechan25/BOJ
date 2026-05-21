#include <iostream>
using namespace std;

int N, k;
int importanty[1010], times[1010];
int v[1010][10101]; // i번째 과목을 선택하는데 그때 공부 시간이 j임

int main() {
	cin >> N >> k;
	for (int i = 1; i <= k; i++) cin >> importanty[i] >> times[i];

	for (int i = 1; i <= k; i++) {
		for (int j = 0; j <= N; j++) {
			v[i][j] = v[i - 1][j];
			if (j >= times[i]) v[i][j] = max(v[i][j], v[i - 1][j - times[i]] + importanty[i]);
		}
	}

	int MAX = -1;
	for (int i = 0; i <= N; i++) MAX = max(MAX, v[k][i]);
	cout << MAX;
}