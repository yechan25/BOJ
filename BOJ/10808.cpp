#include <iostream>
#include <vector>
using namespace std;

int main() {
	string s;
	vector<int> v(26, 0);
	cin >> s;

	for (char c : s) v[c - 'a']++;
	for (int i : v) cout << i << " ";
}