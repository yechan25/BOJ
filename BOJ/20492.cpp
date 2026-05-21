#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	n /= 1000;

	cout << 780 * n << " " << 956 * n;
}