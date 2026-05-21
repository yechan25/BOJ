#include <iostream>
using namespace std;

int dp[15][1<<14][21]; // i까지 선택했을 때 최대
//int mask[15][1 << 13]; // i번째 물건까지 최대가 되도록 선택함. 이때 j번째 가방에 mask[i][j]로 선택했음
int stuff[15];

int N, M, C;

int f(int i, int mask, int capacity) {
	// i번째 가방에 넣을 거고, 선택한 것은 mask임. 남은 용량 C

	if (i > M) return 0;
	if (dp[i][mask][capacity] != -1) return dp[i][mask][capacity];

	// 1. 일단 선택 끝내고 다음거
	int res = f(i + 1, mask, C);

	// 2. j를 1부터 N까지 돌리며 선택해보기
	for (int j = 1; j <= N; j++) {
		if (!(mask & (1 << j)) and capacity >= stuff[j]) {
			res = max(res, f(i, mask | (1 << j), capacity - stuff[j]) + 1);
		}
	}
	return dp[i][mask][capacity] = res;
}

int main() {
	for (int i = 0; i < 15; i++) {
		for (int j = 0; j < (1 << 14); j++) {
			for (int k = 0; k < 21; k++) {
				dp[i][j][k] = -1;
			}
		}
	}
	cin >> N >> M >> C;
	for (int i = 1; i <= N; i++) cin >> stuff[i];

	cout << f(1, 0, C);
}