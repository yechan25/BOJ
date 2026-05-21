#include <iostream>
using namespace std;

int main() {
	int t1 = 0, t2 = 0;
	int a;
	cin >> a; t1 += 3 * a;
	cin >> a; t1 += 20 * a;
	cin >> a; t1 += 120 * a;

	cin >> a; t2 += 3 * a;
	cin >> a; t2 += 20 * a;
	cin >> a; t2 += 120 * a;

	if (t1 > t2) cout << "Max";
	else if (t1 < t2) cout << "Mel";
	else cout << "Draw";
}