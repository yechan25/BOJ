#include <iostream>
using namespace std;

int main() {
	// O(n^3)
	unsigned long long int a;
	cin >> a;
	cout << a * (a - 1) * (a - 2) / 6 << '\n' << 3;
}