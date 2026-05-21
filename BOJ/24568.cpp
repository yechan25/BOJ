#include <iostream>
using namespace std;

int main() {
	int a, b;
	cin >> a >> b;
	int total = a * 8 + b * 3;

	int i = 0;
	while (total >= 28) {
		total -= 3;
		i++;
	}
	cout << i - 1;
}