#include <iostream>
#include <string>
using namespace std;

int main() {
	string s;
	cin >> s;

	// - 나왔다? 그러며는 그냥 뒤부터 계속 빼면 됨 ㅋㅋㅋㅋㅋㅋ
	int result = 0;
	bool minus = false;
	int size = s.size();
	int i = 0;
	while (i < s.size()) {
		if (s[i] == '-' or s[i] == '+') {
			string s1 = s.substr(0, i);
			result += minus ? -1 * stoi(s1) : stoi(s1);
			if (s[i] == '-') minus = true;
			s = s.substr(i + 1, s.size());
			i = 0;
		}
		else i++;
	}
	result += minus ? -1 * stoi(s) : stoi(s);
	cout << result;
}