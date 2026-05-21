#include <iostream>
using namespace std;

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	if (a + b + c >= 100) cout << "OK";
	else {
		if (a < b and a < c) cout << "Soongsil";
		else if (b < a and b < c) cout << "Korea";
		else cout << "Hanyang";
	}
}