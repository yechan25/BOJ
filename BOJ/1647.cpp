#include <iostream>
#include <vector>
#include <queue>
#include <tuple>
#define t tuple<int, int, int>
using namespace std;

int uf[100100];
priority_queue<t, vector<t>, greater<t>> pq;
int n, m;
long long int r = 0, last;

int f(int a) {
	if (uf[a] == a) return a;
	return uf[a] = f(uf[a]);
}

void u(int a, int b) {
	int pa = f(a), pb = f(b);
	if (pa > pb) uf[pa] = pb;
	else uf[pb] = pa;
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) uf[i] = i;
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		pq.push({ c, a, b });
	}
	while (!pq.empty()) {
		auto [w, a, b] = pq.top(); pq.pop();
		if (f(a) != f(b)) {
			u(a, b);
			r += w;
			last = w;
		}
	}
	cout << r - last;
}