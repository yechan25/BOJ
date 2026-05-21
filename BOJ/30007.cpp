#include <iostream>
using namespace std;

int main() {
	int i;
	cin >> i;

	while (i--) {
		int a, b, x;
		cin >> a >> b >> x;
		cout << a * (x - 1) + b << '\n';
	}
}