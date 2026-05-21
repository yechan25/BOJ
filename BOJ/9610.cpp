#include <iostream>
using namespace std;

int main() {
	int q1 = 0, q2 = 0, q3 = 0, q4 = 0, z = 0;

	int n;

	cin >> n;

	while (n--) {
		long long int x, y;
		cin >> x >> y;

		if (x == 0 or y == 0) z++;

		else if (x > 0) {
			if (y > 0) q1++;
			else if (y < 0) q4++;
		}
		else if (x < 0) {
			if (y > 0) q2++;
			else if (y < 0) q3++;
		}
	}

	cout << "Q1: " << q1 << "\nQ2: " << q2 << "\nQ3: " << q3 << "\nQ4: " << q4 << "\nAXIS: " << z;
}