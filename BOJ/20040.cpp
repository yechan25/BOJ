#include <iostream>
using namespace std;

int uf[500500];
bool visited[500500]; // 여기가 true가 되면 그 묶음은 사이클이 되지 못한다.

int f(int a) {
	if (a == uf[a]) return a;
	else return uf[a] = f(uf[a]);
}

void u(int a, int b) {
	int pa = f(a), pb = f(b);
	if (pa > pb) uf[pa] = pb;
	else uf[pb] = pa;
}

int n, m;

int main() {
	cin >> n >> m;
	for (int i = 0; i < n; i++) uf[i] = i;
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		if (f(a) == f(b)) {
			cout << i + 1;
			return 0;
		}
		u(a, b);
	}
	for (int i = 0; i < n; i++) cout << uf[i] << " ";
}