#include <iostream>
using namespace std;

int main() {
	long long int a, b, c;
	int n;
	cin.tie(NULL); cout.tie(NULL);
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> a >> b >> c;
		cout << "Scenario #" << i + 1 << ":\n";
		if (a > b and a > c) {
			if (a * a == b * b + c * c) cout << "yes\n\n";
			else cout << "no\n\n";
		}
		else if (b > a and b > c) {
			if (b * b == c * c + a * a) cout << "yes\n\n";
			else cout << "no\n\n";
		}
		else {
			if (c * c == a * a + b * b) cout << "yes\n\n";
			else cout << "no\n\n";
		}
	}
}