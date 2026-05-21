#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n;
long long int rt= 1LL * 1000000000 * 5050, pa, pb, pc;
vector<int> v;

void f(int s, int e) {
	int start = s + 1, end = e - 1;
	while (start <= end) {
		int middle = (start + end) / 2;
		long long int temp = 0LL + v[s] + v[middle] + v[e];
		if (abs(temp) < rt) {
			rt = abs(temp);
			pa = v[s];
			pb = v[middle];
			pc = v[e];
		}

		if (temp == 0) break;
		else if (temp < 0) start = middle + 1;
		else end = middle - 1;
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> n;

	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		v.push_back(t);
	}

	sort(v.begin(), v.end());

	for (int start = 0; start < n; start++) {
		for (int end = start + 2; end < n; end++) {
			f(start, end);
		}
	}

	cout << pa << " " << pb << " " << pc;
}