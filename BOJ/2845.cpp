#include <iostream>
using namespace std;

int main() {
	int a, b;
	cin >> a >> b;
	int s = a * b;

	for (int i = 0; i < 5; i++) {
		int k;
		cin >> k;
		cout << k - s << " ";
	}
}