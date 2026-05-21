#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
	string s;
	getline(cin, s);
	
	stack<char> c;
	for (int i = 0; i < s.size(); i++) {
		if (s[i] == '<') {
			while (!c.empty()) {
				cout << c.top();
				c.pop();
			}
			while (s[i] != '>') cout << s[i++];
			cout << '>';
			continue;
		}
		else if (s[i] == ' ') {
			while (!c.empty()) {
				cout << c.top();
				c.pop();
			}
			cout << " ";
		}
		else c.push(s[i]);
	}
	while (!c.empty()) {
		cout << c.top();
		c.pop();
	}
}