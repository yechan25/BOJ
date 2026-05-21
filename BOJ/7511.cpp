#include <iostream>
using namespace std;

int T, n, k, m;
int v[1000100];

int findP(int i) {
	if (v[i] == i) return i;
	else return v[i] = findP(v[i]);
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	cin >> T;
	for (int i = 1; i <= T; i++) {
		cin >> n >> k;
		
		// v 초기화
		for (int i = 0; i < n; i++) v[i] = i;

		// 친구 관계 만들기 (union)
		for (int i = 0; i < k; i++) {
			int a, b;
			cin >> a >> b;
			int A = findP(a), B = findP(b);
			v[A] = B;
		}

		cout << "Scenario " << i << ":\n";
		cin >> m;
		for (int i = 0; i < m; i++) {
			int a, b;
			cin >> a >> b;
			if (findP(a) == findP(b)) cout << 1;
			else cout << 0;
			cout << '\n';
		}

		cout << '\n';
	}
}