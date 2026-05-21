#include <iostream>
#include <queue>
using namespace std;

inline int D(int n) {
	return (2 * n) % 10000;
}

inline int S(int n) {
	if (n == 0) return 9999;
	else return n - 1;
}

inline int L(int n) {
	return (n % 1000) * 10 + (n / 1000);
}

inline int R(int n) {
	return (n % 10) * 1000 + (n / 10);
}

void BFS(int init, int goal) {
	queue<pair<int, string>> q;
	q.push({ init, "" });
	bool visited[11111];
	for (int i = 0; i < 10000; i++) visited[i] = false;
	visited[init] = true;

	while (!q.empty()) {
		auto [value, manage] = q.front(); q.pop();
		if (value == goal) {
			cout << manage << "\n";
			return;
		}

		if (!visited[D(value)]) visited[D(value)] = true, q.push({ D(value), manage + "D" });
		if (!visited[S(value)]) visited[S(value)] = true, q.push({ S(value), manage + "S" });
		if (!visited[L(value)]) visited[L(value)] = true, q.push({ L(value), manage + "L" });
		if (!visited[R(value)]) visited[R(value)] = true, q.push({ R(value), manage + "R" });
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int t;
	cin >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		BFS(a, b);
	}
}