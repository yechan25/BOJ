#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	int y = 2024, m = 1;

	for (int i = 0; i < n; i++) {
		m += 7;
		if (m > 12) {
			y += 1;
			m -= 12;
		}
	}

	cout << y << " " << m;
}