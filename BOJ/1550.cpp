#include <iostream>
#include <math.h>
using namespace std;

int kkk(char c) {
	// 0: 48, A: 65
	if (c >= 'A') return c - 'A' + 10;
	else return c - '0';
}

int main() {
	string s;
	cin >> s;
	long long int a = 0;

	for (unsigned int i = 0; i < s.size(); i++) {
		a += pow(16, s.size() - 1 - i) * kkk(s[i]);
	}
	cout << a;
}