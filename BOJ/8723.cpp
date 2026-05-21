#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	if (a == b and b == c) cout << 2;
	else if (a * a == b * b + c * c or b * b == a * a + c * c or c * c == a * a + b * b) {
		cout << 1;
	}
	else cout << 0;
}