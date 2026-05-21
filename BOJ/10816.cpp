#include <iostream>
#include <vector>
#define M 1e7
using namespace std;

vector<int> v(2*M+1, 0);

int main() {
	cin.tie(NULL);
	cout.tie(NULL);

	int n, m;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		v[t + M]++;
	}

	cin >> m;

	for (int i = 0; i < m; i++) {
		int t;
		cin >> t;
		cout << v[t + M] << " ";
	}
}