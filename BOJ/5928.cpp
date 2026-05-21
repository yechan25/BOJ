#include <iostream>
using namespace std;

int time(int d, int h, int m) {
	return d * 24 * 60 + h * 60 + m;
}

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	int t1 = time(11, 11, 11), t2 = time(a, b, c);
	if (t1 > t2) cout << "-1";
	else cout << t2 - t1;
}