#include <iostream>
using namespace std;

int n;
int r;

bool f(int t) {
	if (t == 1) return false;
	for (int i = 2; i * i <= t; i++) {
		if (t % i == 0) return false;
	}
	return true;
}

int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		if (f(t)) r++;
	}
	cout << r;
}