#include <iostream>
#include <algorithm>
using namespace std;

inline int num(char c) {
	return c - '0';
}

bool check(string s) {
	int k = 0;
	bool is = false;
	for (char c : s) {
		k += num(c);
		if (c == '0') is = true;
	}
	if (k % 3 != 0 or !is) return false;
	return true;
}

int main() {
	// 30의 배수: 10의 배수이면서 각 자리수의 합이 3의 배수
	// -> 아닌 경우: 0이 없거나 합이 3의 배수가 아닌 경우
	// 맞는 경우: 역순 정렬하여 출력
	string s;
	cin >> s;
	if (!check(s)) {
		cout << -1;
		return 0;
	}
	sort(s.begin(), s.end(), greater<int>());
	cout << s;
}