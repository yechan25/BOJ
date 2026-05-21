#include <iostream>
using namespace std;

int main() {
	long long int s, n;
	long long int r = 1, i = 2;

	cin >> s;
	while (s - r >= i) {
		r += i;
		i++;
	}
	cout << --i;
}