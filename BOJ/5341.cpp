#include <iostream>
using namespace std;

int main() {
	long long int n;
	do {
		cin >> n;
		if (n == 0) return 0;
		cout << n * (n + 1) * 0.5<<'\n';
	} while (n != 0);
}