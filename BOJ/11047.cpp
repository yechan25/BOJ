#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n, k;
	cin >> n >> k;
	vector<int> v;

	for (int i = 0; i < n; i++) {
		int temp;
		cin >> temp;
		if (temp > k) continue;
		v.push_back(temp);
	}

	int coin = 0;

	for (vector<int>::reverse_iterator iter = v.rbegin(); iter != v.rend(); iter++) {
		coin += k / *iter;
		k %= *iter;
	}

	cout << coin;
}