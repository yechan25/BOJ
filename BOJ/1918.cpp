#include <iostream>
#include <stack>
using namespace std;

int main() {
	string str;
	stack<pair<char, int>> s;
	cin >> str;

	int open = 0;

	for (char c : str) {
		if (c >= 'A' and c <= 'Z') cout << c;
		else {
			// 1. 여는 괄호
			if (c == '(') open++;
			// 2. 닫는 괄호
			else if (c == ')') {
				while (!s.empty() and s.top().second == open) {
					cout << s.top().first;
					s.pop();
				}
				open--;
			}
			// 3. 연산 기호
			else {
				if (c == '*' or c == '/') {
					while (!s.empty() and s.top().second == open and (s.top().first == '*' or s.top().first == '/')) {
						cout << s.top().first;
						s.pop();
					}
					s.push({ c, open });
				}
				else {
					// 연산자 우선순위인 애들을 먼저 계산한다.
					while (!s.empty() and s.top().second == open) {
						cout << s.top().first;
						s.pop();
					}
					s.push({ c, open });
				}
			}
		}
	}

	while (!s.empty()) {
		cout << s.top().first;
		s.pop();
	}
}