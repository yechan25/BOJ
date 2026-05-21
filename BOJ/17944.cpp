#include <iostream>
using namespace std;

int main() {
	int n, t;
	cin >> n >> t;
	// 4n - 2
	int x = t % (4 * n - 2);
	if (x == 0) cout << 2;
	else if (x < 2 * n) cout << x;
	else cout << 4 * n - x;
}