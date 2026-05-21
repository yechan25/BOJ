#include <iostream>
using namespace std;

int main() {
	int n, m;
	while (true) {
		double temp;
		cin >> n >> temp;
		m = int(temp * 100 + 0.5);
		if (!n and !m) break;
		int cal[5050], price[5050];
		for (int i = 1; i <= n; i++) {
			cin >> cal[i] >> temp;
			price[i] = int(temp * 100 + 0.5);
		}
		int v[10101] = {}; // i원으로 살 수 있는 최대 칼로리
		for (int i = 1; i <= n; i++) {
			for (int j = price[i]; j <= m; j++) {
				v[j] = max(v[j], v[j - price[i]] + cal[i]);
			}
		}

		int MAX = -1;
		for (int i = 0; i <= m; i++) MAX = max(MAX, v[i]);
		cout << MAX << '\n';
	}
}