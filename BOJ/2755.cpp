#include <iostream>
using namespace std;

int main() {
	int t;
	cin >> t;
	double whole = 0.0;
	int gun = 0;
	for (int i = 0; i < t; i++) {
		string s;
		string x;
		int h;
		cin >> x >> h >> s;
		double c;

		if (s == "A+") c = 4.3;
		else if (s == "A0") c = 4.0;
		else if (s == "A-") c = 3.7;
		else if (s == "B+") c = 3.3;
		else if (s == "B0") c = 3.0;
		else if (s == "B-") c = 2.7;
		else if (s == "C+") c = 2.3;
		else if (s == "C0") c = 2.0;
		else if (s == "C-") c = 1.7;
		else if (s == "D+") c = 1.3;
		else if (s == "D0") c = 1.0;
		else if (s == "D-") c = 0.7;
		else c = 0.0;
		whole += c * h;
		gun += h;
	}
	printf("%.02lf", whole / gun + 0.00000000000001);
}