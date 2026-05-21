#include <iostream>
using namespace std;

int main() {
	int A, B, C;
	// A + nB < nC
	// A < n(C - B)
	// C = B, -1
	// C > B, n > A / (C - B)
	// C < B, -1

	cin >> A >> B >> C;
	if (C <= B) cout << -1;
	else {
		cout << A / (C - B) + 1;
	}
}