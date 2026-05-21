#include <iostream>
#include <string>
using namespace std;

double deong(string d) {
	if (d == "A+") return 4.5;
	else if (d == "A0") return 4.0;
	else if (d == "B+") return 3.5;
	else if (d == "B0") return 3.0;
	else if (d == "C+") return 2.5;
	else if (d == "C0") return 2.0;
	else if (d == "D+") return 1.5;
	else if (d == "D0") return 1.0;
	else if (d == "F") return 0.0;
}

int main() {
	double hackjum = 0; double all = 0;
	for (int i = 0; i < 20; i++) {
		string s1, s2;
		double myhack;
		cin >> s1 >> myhack >> s2;
		if (s2 == "P") continue;
		hackjum += myhack; 
		all += myhack * deong(s2);
	}

	cout << all / hackjum;
}