#include <iostream>
#include <cmath>
using namespace std;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int i = 1;

	cout << fixed;
	cout.precision(3);

	while (true) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a == 0 and b == 0 and c == 0) break;
		cout << "Triangle #" << i++ << '\n';
		
		// 1. a == -1
		if (a == -1) {
			double NEW = sqrt(c * c - b * b);
			if (c < b + NEW) {
				cout << "a = " << NEW;
			}
			else {
				cout << "Impossible.";
			}
		}
		
		else if (b == -1) {
			double NEW = sqrt(c * c - a * a);
			if (c < a + NEW) {
				cout << "b = " << NEW;
			}
			else {
				cout << "Impossible.";
			}
		}

		else if (c == -1) {
			double NEW = sqrt(a * a + b * b);
			if (NEW < a + b and NEW >= a and NEW >= b) {
				cout << "c = " << NEW;
			}
			else {
				cout << "Impossible.";
			}
		}

		cout << "\n\n";
	}
}