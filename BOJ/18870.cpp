#include <iostream>
#include <set>
#include <vector>
#include <algorithm>
using namespace std;

// 2 4 -10 4 -9
// -10 -9 2 4

int main() {
	vector<long long int> v1, v2;
	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		long long int t;
		cin >> t;
		v1.push_back(t);
	} v2 = v1;
	sort(v1.begin(), v1.end(), less<long long int>());
	v1.erase(unique(v1.begin(), v1.end()), v1.end());

	for (int i = 0; i < n; i++) {
		cout << lower_bound(v1.begin(), v1.end(), v2[i]) - v1.begin() << " ";
	}
}