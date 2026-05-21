#include <iostream>
using namespace std;

int dohwagi[100][100];
int n;

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		int a, b;
		cin >> a >> b;
		a--; b--;
		for (int j = 0; j < 10; j++) {
			for (int k = 0; k < 10; k++) {
				dohwagi[b + j][a + k] = 1;
			}
		}
	}

	int ans = 0;
	for (int i = 0; i < 100; i++) {
		for (int j = 0; j < 100; j++) {
			if (dohwagi[i][j] == 1) ans++;
		}
	}
	cout << ans;
}