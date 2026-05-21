#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;

		int total = 0;
		for (int j = 1; j < temp; j++) {
			if (temp % j == 0) total += j;
		}

		if (total == temp) cout << "Perfect";
		else if (total > temp) cout << "Abundant";
		else cout << "Deficient";
		cout << '\n';
	}
}