#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

vector<string> v;

int main() {
	int n, k;
	cin >> n >> k;

	for (int i = 0; i < n; i++) {
		string temp;
		cin >> temp;
		v.push_back(temp);
	}

	sort(v.begin(), v.end());

	cout << v[k - 1];
}