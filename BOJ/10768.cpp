#include <iostream>
using namespace std;

int main() {
	int m, n;
	cin >> m >> n;

	if (m == 2 and n == 18) cout << "Special";
	else if (m < 2 or (m == 2 and n < 18)) cout << "Before";
	else cout << "After";
}