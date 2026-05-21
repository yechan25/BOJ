#include <iostream>
#include <set>
using namespace std;

int main() {
	string s;
	cin >> s;

	set<string> ss;

	for (int i = 0; i < s.size(); i++) {
		for (int j = i + 1; j <= s.size(); j++) {
			//cout << "(" << i << ", " << j << "), " << s.substr(i, j) << '\n';
			ss.insert(s.substr(i, j - i));
		}
		//cout << '\n';
	}
	cout << ss.size();
}