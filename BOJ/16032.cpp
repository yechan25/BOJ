#include <iostream>
#include <vector>
using namespace std;

double mid(vector<int>& v) {
	int sum = 0;
	for (int i : v) sum += i;
	return sum;
}

int main() {
	int n;
	vector<int> v;
	cin >> n;

	while (n != 0) {
		v = vector<int>();
		for (int i = 0; i < n; i++) {
			int t;
			cin >> t;
			v.push_back(t);
		}

		int sum = mid(v);

		double mean = double(sum) / double(n);

		int t = 0;
		for (int i = 0; i < n; i++) {
			if (v[i] <= mean) t++;
		}

		cout << t << endl;
		cin >> n;
	}
}