#include <iostream>
#include <set>
using namespace std;

int T, Q;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> T;
	while (T--) {
		cin >> Q;
		multiset<int> s;
		while (Q--) {
			char c;
			int temp;
			cin >> c >> temp;
			if (c == 'I') s.insert(temp);
			else if (c == 'D' and !s.empty()) {
				if (temp == -1) s.erase(s.begin());
				else s.erase(prev(s.end()));
			}
		}
		if (s.empty()) cout << "EMPTY";
		else cout << *s.rbegin() << " " << *s.begin();
		cout << '\n';
	}
}