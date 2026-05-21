#include <iostream>
#include <string>
using namespace std;

int main() {
	int t;
	cin >> t;
	for (int i = 0; i < t; i++) {
		string s;
		double n;
		cin >> n;
		getline(cin, s);
		
		for (char c : s) {
			if (c == '@') n *= 3;
			else if (c == '%') n += 5;
			else if (c == '#') n -= 7;
		}

		printf("%.2lf\n", n);
	}
}