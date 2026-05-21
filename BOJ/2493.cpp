#include <iostream>
#include <stack>
using namespace std;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	int n;
	stack<pair<int, int>> s;
	cin >> n;

	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;
		
		while (!s.empty()) {
			if (s.top().first >= temp) break;
			s.pop();
		}
		if (s.empty()) {
			cout << "0 ";
		}
		else cout << s.top().second << " ";
		s.push({ temp, i + 1 });
	}
}