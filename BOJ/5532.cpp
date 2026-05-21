#include <iostream>
using namespace std;

int main() {
	int l, a, b, c, d;
	cin >> l >> a >> b >> c >> d;
	int x, y;
	if (a % c == 0) x = a / c;
	else x = a / c + 1;
	if (b % d == 0) y = b / d;
	else y = b / d + 1;

	if (x >= y) cout << l - x;
	else cout << l - y;
}