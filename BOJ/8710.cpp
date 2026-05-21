#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	int i = 0;
	while (a < b) {
		a += c;
		i++;
	}
	cout << i;
}