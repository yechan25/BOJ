#include <iostream>
using namespace std;

int main() {
	int t, n = 0;
	cin >> t;
	t %= 10;

	for (int i = 0; i < 5; i++) {
		int temp;
		cin >> temp;
		if (temp == t) n++;
	}
	cout << n;
}