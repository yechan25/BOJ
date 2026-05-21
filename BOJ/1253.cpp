#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n;

int main() {
	cin >> n;
	vector<long long int> v(n);
	for (int i = 0; i < n; i++) cin >> v[i];

	sort(v.begin(), v.end());

	int cnt = 0;

	for (int i = 0; i < n; i++) {
		int start = 0, end = n - 1;
		while (start < end) {
			if (start == i) {
				start++;
				continue;
			}

			if (end == i) {
				end--;
				continue;
			}

			if (v[i] == v[start] + v[end]) {
				cnt++;
				break;
			}

			else if (v[i] > v[start] + v[end]) start++;
			else end--;
		}
	}

	cout << cnt;
}