#include <iostream>
#include <vector>
#include <queue>

#define BIG 10000

using namespace std;

/*
	f(i): 1부터 i까지 갈 때 최단 거리
	TODO: f(N)

	EX)
	1 2 3 4 5 6 7 8 9 N
	1 2 0 1 3 2 1 5 4 2
	f(1): 0
	f(2): 1
	f(3): 2
	f(4): 2
	f(5): 3
	f(6): 4
	f(7): 4
	f(8): 4
	f(9): 5
	f(N): 5

	현재 i에서 갈 수 있는 곳을 모두 queue에 넣고, 비교하면서 계산한다.
*/

int main() {
	int N;
	cin >> N;
	vector<int> v(N, BIG);
	v[0] = 0;
	vector<int> path(N);

	for (int i = 0; i < N; i++) cin >> path[i];

	for (int i = 0; i < N; i++) {
		for (int j = 1; j <= path[i]; j++) {
			if (i + j >= N) continue;
			v[i + j] = min(v[i + j], v[i] + 1);
		}
	}

	if (v[N - 1] == BIG) v[N - 1] = -1;

	cout << v[N - 1];
}