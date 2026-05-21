#include <iostream>
#include <string>
using namespace std;
int main() {
	string s;
	while (getline(cin, s)) {
		for (char c : s) {
			if (c == 'i') cout << 'e';
			else if (c == 'e') cout << 'i';
			else if (c == 'E') cout << "I";
			else if (c == 'I') cout << "E";
			else cout << c;
		}
		cout << '\n';
	}
}