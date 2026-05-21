#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

bool is_p(string& s) {
	string s1 = s;
	reverse(s.begin(), s.end());

	if (s == s1) return true;
	else return false;
}

int main() {
	string s;
	cin >> s;

	while (s != "0") {
		if (is_p(s)) cout << "yes";
		else cout << "no";
		cout << '\n';
		cin >> s;
	}
}