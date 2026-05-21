#include <iostream>
using namespace std;

// N / A = I
// N - 1 = A * (I - 1)
// N = A * I - A + 1

int main() {
	int A, I;
	cin >> A >> I;
	cout << A * I - A + 1;
}