#include <iostream>
#include <string>
using namespace std;

int main() {
	while (true) {
		string s;
		getline(cin, s);
		if (s[0] == '#') break;

		int m = 0;
		for (char c : s) {
			if (c == 'A' or c == 'E' or c == 'I' or c == 'O' or c == 'U' or c == 'a' or c == 'e' or c == 'i' or c == 'o' or c == 'u') m++;
		}
		cout << m << endl;
	}
}