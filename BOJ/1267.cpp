#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;

	int m = 0, y = 0;

	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		y += (int(t / 30) + 1) * 10;
		m += (int(t / 60) + 1) * 15;
	}

	if (y > m) {
		cout << "M " << m;
	}
	else {
		cout << "Y ";
		if (y == m) cout << "M ";
		cout << y;
	}
}