#include <iostream>
#include <cmath>
using namespace std;

double d(int x1, int y1, int x2, int y2) {
	return sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
}

int main() {
	int t;
	cin >> t;

	while (t--) {
		int ans = 0;
		int n;
		int x1, x2, y1, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		cin >> n;
		while (n--) {
			int cx, cy, r;
			cin >> cx >> cy >> r;
			bool isin1 = false, isin2 = false;
			if (d(cx, cy, x1, y1) < r) isin1 = true;
			if (d(cx, cy, x2, y2) < r) isin2 = true;
			if (isin1 != isin2) ans++;
		}
		cout << ans << '\n';
	}
}