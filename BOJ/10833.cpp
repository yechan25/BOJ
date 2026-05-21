#include <iostream>
using namespace std;

int main() {
	int n;
	int r = 0;
	cin >> n;

	while (n--) {
		int x, y;
		cin >> x >> y;
		if (x > y) r += y;
		else  r += y - (y / x)*x;
	}
	cout << r;
}