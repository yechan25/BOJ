#include <iostream>
#include <vector>
#include <map>
using namespace std;

int N, M, s, k;
bool cycled = false;
int cycle_start = -1;
struct tri {
	int i, j, c;
};
vector<tri> v;
vector<int> dist(20020, 1234567890);

vector<bool> visited(N + 10, false);

void DFS(int i) {
	for (tri temp : v) {
		if (temp.i == i) {

		}
	}
}

void cycle() {
	cout << "CYCLE\n";

	// 0에서부터 시작하기
	visited[0] = true;
	DFS(0);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> N >> M >> s;
	dist[s] = 0;

	for (int i = 0; i < M; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		v.push_back({ a, b, c });
	}

	for (int i = 1; i <= N; i++) {
		for (auto [s, e, c] : v) {
			if (dist[s] != 1234567890 and dist[e] > dist[s] + c) {
				if (i == N) {
					// 음수 사이클이 존재한다.
					cycle();
					return 0;
				}
				dist[e] = dist[s] + c;
			}
		}
	}

	cout << "PATH\n";
	for (int i = 0; i < N; i++) cout << dist[i] << " ";
}