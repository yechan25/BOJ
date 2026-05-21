#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int L, C;
vector<char> v;

bool check(string s) {
	int ja = 0, mo = 0;
	for (char c : s) {
		if (c == 'a' or c == 'e' or c == 'o' or c == 'u' or c == 'i') mo++;
		else ja++;
	}
	if (ja >= 2 and mo >= 1) return true;
	else return false;
}

void print(string s, int length, int start) {
	if (length == L and check(s)) {
		cout << s << "\n";
		return;
	}
	for (int i = start; i < v.size(); i++) {
		string now = s + v[i];
		print(now, length + 1, i + 1);
	}
}

int main() {
	cin >> L >> C;
	for (int i = 0; i < C; i++) {
		char t;
		cin >> t;
		v.push_back(t);
	}
	sort(v.begin(), v.end());
	print("", 0, 0);
}