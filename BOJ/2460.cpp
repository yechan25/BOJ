#include <iostream>
using namespace std;

int main() {
	int X = 0;
	int people = 0;
	for (int i = 0; i < 10; i++) {
		int a, b;
		cin >> a >> b;
		people = people - a + b;
		X = max(X, people);
	}
	cout << X;
}