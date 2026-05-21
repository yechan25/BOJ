#include <iostream>
#include <cmath>
using namespace std;

/*
	(x - x1)^2 + (y - y1)^2 = r1^2
	(x - x2)^2 + (y - y2)^2 = r2^2 
	가능한 경우 LET d = (x1 - x2)^2 + (y1 - y2)^2

	0: r1 + r2 < d < |r1 - r2| or d = 0, r1 != r2

	1: d = r1 + r2 or d = |r1 - r2|

	2: |r1 - r2| < d < r1 + r2

	무한: d = 0, r1 = r2
*/

int main() {
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int x1, x2, y1, y2, r1, r2;
		cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;
		double d = pow(pow((x1 - x2), 2) + pow((y1 - y2), 2), 0.5);
		// -1
		if (d == 0 and r1 == r2) cout << "-1\n";

		// 0
		else if (d == 0 or (d > r1 + r2 or d < abs(r1 - r2))) cout << "0\n";

		// 1
		else if (d == r1 + r2 or d == abs(r1 - r2)) cout << "1\n";

		// 2
		else cout << "2\n";
	}
}