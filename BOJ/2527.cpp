#include <iostream>
using namespace std;

int main() {
	for (int i = 0; i < 4; i++) {
		int x1, y1, p1, q1, x2, y2, p2, q2;
		cin >> x1 >> y1 >> p1 >> q1 >> x2 >> y2 >> p2 >> q2;

		// case d.
		if (p1 < x2 or p2 < x1) cout << 'd';
		else if (p1 >= x2 and (y1 > q2 or y2 > q1)) cout << 'd';
		else if (p2 >= x1 and (y1 > q2 or y2 > q1)) cout << 'd';

		// case c.
		else if (p1 == x2 and (q1 == y2 or y1 == q2)) cout << 'c';
		else if (x1 == p2 and (q1 == y2 or y1 == q2)) cout << 'c';

		// case b.
		else if (p1 == x2 and (y1 < q2 <= q1 or y1 <= y2 < q1)) cout << 'b';
		else if (x1 == p2 and (y1 <= y2 < q1 or y1 < q2 <= q1)) cout << 'b';
		else if (q1 == y2 and (x1 < p2 <= p1 or x1 <= x2 < p1)) cout << 'b';
		else if (y1 == q2 and (x1 < p2 <= p1 or x1 <= x2 < p1)) cout << 'b';

		// case a.
		else cout << 'a';
		cout << '\n';
	}
}