#include <iostream>
using namespace std;

int main() {
	int q, w, e, r, t;
	cin >> q >> w >> e >> r >> t;
	cout << (q * q + w * w + e * e + r * r + t * t) % 10;
}