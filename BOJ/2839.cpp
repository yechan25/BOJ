#include <iostream>
using namespace std;

int main() {
	int n, i, j;
	cin >> n;
	// n - 5x % 3 = 0
	for (i = n / 5; i >= 0; i--) {
		if ((n - (5 * i)) % 3 == 0) break;
	}
	if (i < 0) {
		cout << -1;
		return 0;
	}
	j = (n - 5 * i) / 3;
	cout << i + j;
}