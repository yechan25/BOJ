#include <iostream>
using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);

	string str, bomb;
	cin >> str >> bomb;

	string m(1000100, 0);
	int index = 0, bombSize = bomb.size();

	for (char c : str) {
		m[index] = c;
		if (c == bomb[bombSize - 1] and index >= bombSize - 1) {
			bool corr = true;
			for (int i = 1; i < bombSize; i++) {
				if (m[index - i] != bomb[bombSize - 1 - i]) {
					corr = false;
					break;
				}
			}
			if (corr) {
				index -= bombSize;
			}
		}
		index++;
	}
	string print = m.substr(0, index);

	if (print.size() == 0) cout << "FRULA";
	else cout << print;
}