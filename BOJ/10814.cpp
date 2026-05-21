#include <iostream>
#include <algorithm>
#include <vector>
#define t pair<pair<int, int>, string>
using namespace std;

bool compare(t p1, t p2) {
	if (p1.first.second == p2.first.second) {
		return p1.first.first < p2.first.first;
	}
	return p1.first.second < p2.first.second;
}

int main() {
	vector<t> v;
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		t temp;
		temp.first.first = i;
		cin >> temp.first.second >> temp.second;
		v.push_back(temp);
	}
	sort(v.begin(), v.end(), compare);
	for (t i : v) {
		cout << i.first.second << " " << i.second << '\n';
	}
}