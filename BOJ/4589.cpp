#include <iostream>
using namespace std;

int main() {
	int n;
	cin >> n;
	cout << "Gnomes:\n";
	for (int i = 0; i < n; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a < b and b < c) cout << "Ordered";
		else if (c < b and b < a) cout << "Ordered";
		else cout << "Unordered";
		cout << '\n';
	}
}