#include <iostream>
#include <vector>
using namespace std;

int main() {
	int T;
	cin >> T;
	while (T--) {
		int n, m;
		int coins[25], v[10101] = {}; v[0] = 1;
		cin >> n;
		for (int i = 0; i < n; i++) {
			cin >> coins[i];
		}
		cin >> m;
		for (int i = 0; i < n; i++) {
			for (int j = coins[i]; j <= m; j++) {
				v[j] += v[j - coins[i]];
			}
		}
		cout << v[m] << '\n';
	}
}