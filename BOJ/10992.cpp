#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;

	for (int i = 1; i < n; i++) cout << " ";
	cout << "*\n";

	if (n == 1) return 0;

	for (int i = 2; i < n; i++) {
		for (int j = 0; j < n - i; j++) cout << " ";
		cout << "*";
		for (int j = 0; j < -3 + 2 * i; j++) cout << " ";
		cout << "*\n";
	}

	for (int j = 0; j < 2 * n - 1; j++) cout << "*";
}