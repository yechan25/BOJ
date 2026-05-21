#include <iostream>
#define INF 1e9
using namespace std;

int v[100100][5][5]; // v[n][i][j]: n번째까지, 마지막이 왼쪽 발 i, 오른쪽 발 j일 때 최소 수
// v[0][0][0] = 0, 나머지 v[0]은 INF
int cost[5][5]; // i에서 j로 가는 데 필요한 비용이 담겨있음

int n;

void fillCost() {
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			if (i == j) cost[i][j] = 1;
			else if (i == 0 or j == 0) cost[i][j] = 2;
			else if ((i == 1 and j == 3) or (i == 3 and j == 1) or (i == 2 and j == 4) or (i == 4 and j == 2)) cost[i][j] = 4;
			else cost[i][j] = 3;
		}
	}
}

int main() {
	fillCost();

	for (int k = 0; k <= 100000; k++) {
		for (int i = 0; i < 5; i++) {
			for (int j = 0; j < 5; j++) {
				if (k == 0 and i == 0 and j == 0) continue;
				v[k][i][j] = INF;
			}
		}
	}

	int k = 1;
	while (true) {
		int t;
		cin >> t;
		if (t == 0) break;

		// t를 왼쪽이나 오른쪽이 무조건 밟아야 한다.
		// v[k][t][0:4], v[k][0:4][t]를 구해야 한다.
		// v[k][t][0] = min(v[k-1][0][0] + _, v[k-1][1][0] + _, ..., v[k-1][4][0] + _)
		// v[k][t][0] = min(v[k-1][t][0] + _, v[k-1][t][1] + _, ..., v[k-1][t][4] + _)
		// 더하는 수: cost에서 찾기
		for (int i = 0; i < 5; i++) {
			for (int j = 0; j < 5; j++) {
				if (t == i) continue;
				// v[k][t][i]를 구한다.
				// 왼쪽 발이 움직였다.
				v[k][t][i] = min(v[k][t][i], v[k - 1][j][i] + cost[j][t]);
				
				// v[k][i][t]를 구한다.
				// 오른쪽 발이 움직였다.
				v[k][i][t] = min(v[k][i][t], v[k - 1][i][j] + cost[j][t]);
			}
		}
		k++;
	}
	n = k - 1;
	int r = INF;
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 5; j++) {
			r = min(r, v[n][i][j]);
		}
	}
	cout << r;
}