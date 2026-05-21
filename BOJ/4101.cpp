#include <iostream>
using namespace std;

int main() {
	int a, b;
	while (true) {
		cin >> a >> b;
		if (a == 0 and b == 0) break;
		if (a > b) cout << "Yes";
		else cout << "No";
		cout << endl;
	}
}