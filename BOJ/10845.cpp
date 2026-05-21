#include <iostream>
#include <queue>
using namespace std;

int main() {
	queue<int> q;
	int n;
	cin >> n;

	while (n--) {
		string s;
		cin >> s;

		if (s == "push") {
			int t;
			cin >> t;
			q.push(t);
		}

		else if (s == "pop") {
			if (q.empty()) cout << -1;
			else {
				cout << q.front();
				q.pop();
			}
			cout << '\n';
		}
		else if (s == "size") cout << q.size() << '\n';
		else if (s == "empty") {
			if (q.empty()) cout << 1;
			else cout << 0;
			cout << '\n';
		}
		else if (s == "front") {
			if (q.empty()) cout << -1;
			else cout << q.front();
			cout << '\n';
		}
		else if (s == "back") {
			if (q.empty()) cout << -1;
			else cout << q.back();
			cout << '\n';
		}
	}
}