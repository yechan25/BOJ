#include <iostream>
using namespace std;

int main() {
	long long int a = 1;
	int k;
	cin >> k;

	for (int i = 1; i <= k; i++) a *= i;
	cout << a;
}