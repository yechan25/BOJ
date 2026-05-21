#include <iostream>
using namespace std;

int main() {
	int n = 0;
	for (int i = 0; i < 5; i++) {
		int t;
		cin >> t;
		if (t <= 40) t = 40;
		n += t;
	}
	cout << n / 5;
}