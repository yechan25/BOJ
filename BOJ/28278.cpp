#include <iostream>
#include <stack>
using namespace std;

stack<int> s;

int main() {
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		switch (t) {
		case 1:
			int x;
			cin >> x;
			s.push(x);
			break;
		case 2:
			if (s.empty()) cout << -1 << '\n';
			else {
				cout << s.top() << '\n';
				s.pop();
			}
			break;

		case 3:
			cout << s.size() << '\n';
			break;

		case 4:
			cout << int(s.empty()) << '\n';
			break;

		case 5:
			if (s.empty()) cout << -1 << '\n';
			else {
				cout << s.top() << '\n';
			}
			break;
		}
	}
}