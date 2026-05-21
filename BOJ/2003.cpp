#include <iostream>
#include <vector>
using namespace std;

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	vector<long long int> v;
	long long int n, m;
	cin >> n >> m;
	v.push_back(0);

	for (int i = 0; i < n; i++) {
		long long int temp;
		cin >> temp;
		v.push_back(v.back() + temp);
	}
	int start = 0, end = 1;
	int toal = 0;
	while (start <= end) {
		if (end > n) break;
		long long int gap = v[end] - v[start];
		if (gap == m) {
			toal++;
			end++;
		}
		else if (gap < m) {
			end++;
		}
		else start++;
	}
	cout << toal;
}