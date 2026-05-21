#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

void make_zero(string& a, string& b) {
	if (a.length() > b.length()) {
		string temp = b;
		for (auto i = 0; i < a.length() - b.length(); i++) temp = '0' + temp;
		b = temp;
	}
	else if (a.length() < b.length()) {
		string temp = a;
		for (auto i = 0; i < b.length() - a.length(); i++) temp = '0' + temp;
		a = temp;
	}
}

string calculate(string a, string b) {
	string r = ""; bool carry = false;
	for (int i = a.size() - 1; i >= 0; i--) {
		int A = a[i] - '0', B = b[i] - '0';
		int K = A + B + carry;
		if (carry) carry = false;
		if (K >= 10) { K -= 10; carry = true; }
		r += to_string(K);
	}
	if (carry) r += "1";
	reverse(r.begin(), r.end());
	return r;
}

int main() {
	string a, b;
	cin >> a >> b;

	make_zero(a, b);

	cout << calculate(a, b);
}