#include <iostream>
#include <vector>
using namespace std;

bool is_odd(int n) {
	if (n % 2 == 0) return false;
	else return true;
}

int main() {
	int sum = 0;
	int m = 19721121;

	vector<int> v(10);
	for (int i = 0; i < 7; i++) {
		cin >> v[i];
		if (is_odd(v[i])) {
			sum += v[i];
			m = min(m, v[i]);
		}
	}
	if (sum != 0) cout << sum << "\n" << m;
	else cout << -1;
}