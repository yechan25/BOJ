#include <iostream>
#include <cmath>
#define PI 3.141592653589793238
using namespace std;

int main() {
	double x1, y1, x2, y2, r1, r2;
	cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;
	double d = sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));

	cout << fixed;
	cout.precision(3);

	// 1. 만나지 않거나 접하는 경우
	if (d >= r1 + r2) {
		cout << 0.0;
		return 0;
	}

	// 2. 한 원이 다른 원 내부에 있는 경우
	else if (d <= abs(r1 - r2)) {
		cout << PI * min(r1, r2) * min(r1, r2);
		return 0;
	}

	// 3. 아닐 때
	else {
		double x = (r1 * r1 - r2 * r2) / (2 * d) + d / 2;
		double theta = acos(x / r1), fi = acos((d - x) / r2);
		double ans = (r1 * r1 * theta - r1 * x * sin(theta)) + (r2 * r2 * fi - r2 * (d - x) * sin(fi));
		cout << ans;
		return 0;
	}
}