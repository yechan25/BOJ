#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> findP(int n) {
	vector<int> r;
	for (int i = 1; i * i <= n; i++) {
		if (n % i == 0) {
			if (i * i == n) r.push_back(i);
			else {
				r.push_back(i);
				r.push_back(n / i);
			}
		}
	}
	sort(r.begin(), r.end(), less<int>());
	return r;
}

int S(vector<int> v) {
	int r = 0;
	for (int i : v) r += i;
	return r;
}

int main() {
	int q;
	while (true) {
		cin >> q;
		if (q == -1) return 0;
		
		vector<int> t = findP(q);
		t.pop_back();
		int s = S(t);

		if (q != s) cout << q << " is NOT perfect.\n";
		else {
			cout << q << " = ";
			for (int i = 0; i < t.size(); i++) {
				cout << t[i];
				if (i != t.size() - 1) cout << " + ";
			}
			cout << '\n';
		}
	}
}