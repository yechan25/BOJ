#include <iostream>
#include <stack>
using namespace std;

int main() {
	string str;
	stack<char> s;
	cin >> str;
	int total = 0;
	char last = ' ';
	for (char c : str) {
		if (c == '(') {
			s.push(c);
		}
		else {
			s.pop();
			if (last == '(') total += s.size();
			else total += 1;
		}
		last = c;
		//cout << c << ": " << total << '\n';
	}
	cout << total;
}