#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<int> v(100100);
	int n, s;
	cin >> n >> s;

	for (int i = 1; i <= n; i++) {
		cin >> v[i];
	}

	int start = 1, end = 1, min_length = 100100, hap = v[start];

	while (start <= n) {
		if (hap < s) {
			if (end > n) {
				break;
			}
			hap += v[++end];
		}
		else {
			min_length = min(min_length, end - start + 1);
			hap -= v[start++];
		}
	}

	if (min_length == 100100) {
		cout << 0;
		return 0;
	}
	cout << min_length;
}