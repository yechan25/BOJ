#include <iostream>
using namespace std;

inline bool check(int n) {
	return n % 2 == 1;
}

int main() {
	int n;
	cin >> n;
	if (check(n)) cout << "SK";
	else cout << "CY";
}