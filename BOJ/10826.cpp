#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#define MAX 10000+10
using namespace std;

vector<string> v(MAX, "-1");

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

string p(string s1, string s2) {
	make_zero(s1, s2);
	return calculate(s1, s2);
}

string fibo(int n) {
	v[0] = "0";
	v[1] = "1";
	v[2] = "1";
	if (n == 0) return "0";
	else if (n == 1) return "1";
	else if (n == 2) return "1";
	for (int i = 3; i <= n; i++) {
		v[i] = p(v[i - 1], v[i - 2]);
	}
	return v[n];
}

int main() {
	int n;
	cin >> n;
	cout << fibo(n);
}