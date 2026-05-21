#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main() {
	int n = 1;
	while (true) {
		cin >> n;
		if (n == 0) break;
		vector<int> v(n);
		for (int i = 0; i < n; i++) cin >> v[i];
		sort(v.begin(), v.end());

		for (int i = 0; i < n; i++) {
			for (int j = i + 1; j < n; j++) {
				for (int k = j + 1; k < n; k++) {
					for (int l = k + 1; l < n; l++) {
						for (int m = l + 1; m < n; m++) {
							for (int o = m + 1; o < n; o++) {
								cout << v[i] << " " << v[j] << " " << v[k] << " " << v[l] << " " << v[m] << " " << v[o] << '\n';
							}
						}
					}
				}
			}
		}
		cout << '\n';
	}
}