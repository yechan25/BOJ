#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		for (int j = i; j < n - 1; j++) cout << " ";
		cout << "*";
		for (int j = i * 2 - 1; j > 0; j -= 1) cout << " ";
		if (i) cout << "*";
		cout << '\n';
	}
}