#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<string> v;
	int n, m;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		string temp;
		cin >> temp;
		v.push_back(temp);
	}

	for (string s : v) {
		for (string::reverse_iterator iter = s.rbegin(); iter != s.rend(); iter++) cout << *iter;
		cout << '\n';
	}
}