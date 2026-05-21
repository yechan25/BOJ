#include <iostream>
using namespace std;

int B;
string N, rN;

int change(char c) {
	if (c >= '0' and c <= '9') return c - '0';
	else return c - 'A' + 10;
}

int jari(int n) {
	int res = 1;
	for (int i = 0; i < n; i++) {
		res *= B;
	}
	return res;
}

int main() {
	long long int res = 0;
	cin >> N >> B;
	for (string::reverse_iterator iter = N.rbegin(); iter != N.rend(); iter++) {
		rN += *iter;
	}
	for (int i = 0; i < rN.length(); i++) {
		res += change(rN[i]) * jari(i);
	}
	cout << res;
}