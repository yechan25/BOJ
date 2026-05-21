#include <iostream>
using namespace std;

int main() {
	int m = -1, mi = -1;

	for (int i = 0; i < 5; i++) {
		int t = 0;
		for (int j = 0; j < 4; j++) {
			int k = 0;
			cin >> k;
			t += k;
		}
		if (t > m) {
			m = t;
			mi = i + 1;
		}
	}
	cout << mi << " " << m;
}