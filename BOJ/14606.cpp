#include <iostream>
#include <vector>
using namespace std;

/*
	B + C = A
	A/2 >= sqrt(BC)
	A^2/4 >= BC
	BC의 최댓값은 A^2/4이다..

	3 = 1 + 2
	5 = 2 + 3
	7 = 3 + 4
	9 = 4 + 5
*/

vector<int> pizza(15, -1);

int makePizza(int n) {
	if (pizza[n] != -1) return pizza[n];
	else if (n == 1) return 0;

	if (n % 2 == 0) {
		pizza[n] = (n * n) / 4 + 2 * makePizza(n / 2);
	}
	else {
		pizza[n] = (n * n - 1) / 4 + makePizza((n - 1) / 2) + makePizza((n + 1) / 2);
	}
	
	return pizza[n];
}

int main() {
	int n;
	cin >> n;
	cout << makePizza(n);
}