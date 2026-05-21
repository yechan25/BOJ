#include <iostream>
using namespace std;

char pan(string s) {
	if (s == "000") return '0';
	else if (s == "001") return '1';
	else if (s == "010") return '2';
	else if (s == "011") return '3';
	else if (s == "100") return '4';
	else if (s == "101") return '5';
	else if (s == "110") return '6';
	else if (s == "111") return '7';
}

int main() {
	string s, r = "";
	cin >> s;

	if (s == "0") {
		cout << 0;
		return 0;
	}

	// 자리수 3의 배수: 0개 추가
	// 자리수 3n+1: 2개 추가
	// 자리수 3n+2: 1개 추가

	if (s.size() % 3 == 1) {
		s = "00" + s;
	}
	else if (s.size() % 3 == 2) {
		s = "0" + s;
	}

	for (int i = 0; i < s.size(); i += 3) {
		string k = "";
		k += s[i];
		k += s[i + 1];
		k += s[i + 2];

		r += pan(k);
	}
	cout << r;
}