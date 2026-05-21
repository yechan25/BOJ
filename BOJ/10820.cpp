#include <iostream>
#include <string>
using namespace std;

int main() {
	string s;
	while (true) {
		getline(cin, s);

		if (s.empty()) break;

		int lower = 0, upper = 0, num = 0, space = 0;

		for (char c : s) {
			if (c == ' ') space++;
			else if ('0' <= c and c <= '9') num++;
			else if ('a' <= c and c <= 'z') lower++;
			else if ('A' <= c and c <= 'Z') upper++;
		}
		
		cout << lower << " " << upper << " " << num << " " << space << '\n';

	}
}