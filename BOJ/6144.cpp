#include <iostream>
using namespace std;

int n, m;
int weight[3500], desirability[3500];
int v[13000]; // i번째 물건을 고르는데, 무게가 j임

int main() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) cin >> weight[i] >> desirability[i];

	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= weight[i]; j--) {
			v[j] = max(v[j], v[j - weight[i]] + desirability[i]);
		}
	}

	cout << v[m];
}