#include <iostream>
using namespace std;

int main() {
	cin.tie(NULL); cout.tie(NULL); ios_base::sync_with_stdio(NULL);
	for (int i = 0; i < 3; i++) {
		int t;
		cin >> t;
		long long int sum = 0;
		while (t--) {
			long long int temp;
			cin >> temp;
			sum += temp;
		}
		if (sum > 0) cout << '+';
		else if (sum < 0) cout << '-';
		else cout << '0';
		cout << '\n';
	}
}