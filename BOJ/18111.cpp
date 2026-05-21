#include <iostream>
#include <vector>
using namespace std;

int n, m, b;
int v[555][555];

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n >> m >> b;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> v[i][j];
		}
	}

	long long int time = 123456789, height = 123456789;
	for (int h = 256; h >= 0; h--) {
		// 높이 h로 맞출 때 필요한
		long long int temp = 0, cost = b;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (v[i][j] > h) {
					// 깎아야 함
					temp += 2 * (v[i][j] - h);
					cost += v[i][j] - h;
				}
				else if (v[i][j] < h) {
					// 채워야 함
					temp += h - v[i][j];
					cost -= h - v[i][j];
				}
			}
		}
		
		// 비용이 음수다? 바로 못 하는거여
		if (cost < 0) continue;
		if (temp < time) {
			time = temp;
			height = h;
		}
	}
	cout << time << " " << height;
}