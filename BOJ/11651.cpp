#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

bool compare(pair<int, int> p1, pair<int, int> p2) {
	if (p1.second == p2.second) return p1.first < p2.first;
	return p1.second < p2.second;
}

int main() {
	vector<pair<int, int>> v;
	int n; pair<int, int> t;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> t.first >> t.second;
		v.push_back(t);
	}
	sort(v.begin(), v.end(), compare);
	for (pair<int, int> t : v) {
		cout << t.first << " " << t.second << '\n';
	}
}