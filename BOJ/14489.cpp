#include <iostream>
using namespace std;

int main() {
	long long int a, b;
	long long int c;
	cin >> a >> b >> c;
	if (a + b < c) cout << a + b;
	else cout << a + b - c;
}