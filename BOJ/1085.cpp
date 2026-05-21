#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int a, b, c, d;
	cin >> a >> b >> c >> d;
	int x = min(a, c - a), y = min(b, d - b);
	cout << min(x, y);
}