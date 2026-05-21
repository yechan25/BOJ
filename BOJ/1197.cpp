#include <iostream>
#include <vector>
#include <queue>
#include <tuple>
using namespace std;

int v, e;
priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
int uf[10010];

int f(int a) {
	if (uf[a] == a) return a;
	else return uf[a] = f(uf[a]);
}

void u(int a, int b) {
	int pa = f(a), pb = f(b);
	if (pa > pb) uf[pa] = pb;
	else uf[pb] = pa;
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> v >> e;

	for (int i = 1; i <= v; i++) uf[i] = i;

	for (int i = 0; i < e; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		pq.push({c, a, b});
	}

	long long int hap = 0;
	while (!pq.empty()) {
		auto [w, a, b] = pq.top(); pq.pop();
		// 연결할 수 있는 경우 -> a, b의 parent가 다른 경우
		if (f(a) != f(b)) {
			u(a, b);
			hap += w;
		}
	}
	cout << hap;
}