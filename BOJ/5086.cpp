#include <iostream>
using namespace std;

int main() {
	int n, m;
	cin.tie(NULL); cout.tie(NULL);
	while (true) {
		cin >> n >> m;
		if (n == 0) return 0;
		if (n > m) {
			if (n % m == 0) cout << "multiple\n";
			else cout << "neither\n";
		}
		else {
			if (m % n == 0) cout << "factor\n";
			else cout << "neither\n";
		}
	}
}