#include <iostream>
using namespace std;

string pan(char c) {
	if (c == '0') return "000";
	else if (c == '1') return "001";
	else if (c == '2') return "010";
	else if (c == '3') return "011";
	else if (c == '4') return "100";
	else if (c == '5') return "101";
	else if (c == '6') return "110";
	else if (c == '7') return "111";
}

int main() {
	string s;
	string r;

	cin >> s;
	if (s == "0") {
		cout << 0;
		return 0;
	}
	
	for (char c : s) {
		r += pan(c);
	}
	
	int i = 0;
	while (r[i] == '0') i++;
	for (; i < r.size(); i++) cout << r[i];
}