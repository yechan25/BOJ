#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool compare(string p1, string p2) {
	// true: ¾È¹Ù²ñ false: ¹Ù²ñ
	if (p1.size() == p2.size()) {
		for (int i = 0; i < p1.size(); i++) {
			if (p1[i] != p2[i]) {
				return p1[i] < p2[i];
			}
		}
	}
	return p1.size() < p2.size();
}

int main() {
	vector<string> v;
	int n;

	cin >> n;
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		v.push_back(s);
	}
	sort(v.begin(), v.end(), compare);
	v.erase(unique(v.begin(), v.end()), v.end());
	for (string s : v) cout << s << '\n';
}