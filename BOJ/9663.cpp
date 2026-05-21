#include <iostream>
#include <vector>
using namespace std;

int N;
int col[20], in[50], dc[50];
int total = 0;

void dfs(int i, int j) {
	if (i == N) {
		total += 1;
		return;
	}

	col[j] = in[i + j] = dc[i - j + N] = 1;
	for (int p = 1; p <= N; p++) {
		if (!col[p] and !in[i + 1 + p] and !dc[i + 1 - p + N]) dfs(i + 1, p);
	}
	col[j] = in[i + j] = dc[i - j + N] = 0;
}

int main() {
	cin >> N;
	for (int i = 1; i <= N; i++) dfs(1, i);
	cout << total;
}