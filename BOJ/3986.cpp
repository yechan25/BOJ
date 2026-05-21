#include <iostream>
#include <stack>
using namespace std;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int n, total = 0;
	cin >> n;

	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		stack<char> c;

		for (char _c : s) {
			if (c.empty()) c.push(_c);
			else if (c.top() != _c) c.push(_c);
			else c.pop();
		}
		if (c.empty()) total += 1;
	}
	cout << total;
}