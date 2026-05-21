#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	cout << a + b - c << '\n';

	if (b < 10) a *= 10;
	else if (b < 100) a *= 100;
	else if (b < 1000) a *= 1000;
	else if (b == 1000) a *= 10000;

	cout << a + b - c;
}