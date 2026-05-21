#include <iostream>
using namespace std;

int main() {
	int n, k;
	cin >> n >> k;
	int i = 0, h = 0;
	for (; i < n; i++) {
		int t;
		cin >> t;
		if (h + t > k) break;
		h += t;
	}
	cout << i;
}