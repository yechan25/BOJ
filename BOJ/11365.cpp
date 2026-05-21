#include <iostream>
#include <string>
using namespace std;

int main() {
	string s = "";
	while (true) {
		getline(cin, s);
		if (s == "END") return 0;

		for (string::reverse_iterator iter = s.rbegin(); iter != s.rend(); iter++) cout << *iter;
		cout << '\n';
	}
}