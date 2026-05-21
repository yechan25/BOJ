#include <iostream>
#include <vector>
using namespace std;

int main()
{
	int n, m;
	int i, j, k;

	cin >> n >> m;
	vector<int> v(n, 0);
	
	for (int a = 0; a < m; a++) {
		cin >> i >> j >> k;
		i--; j--; k;
		for (int x = i; x <= j; x++) {
			v[x] = k;
		}

	}
	for (int q : v) cout << q << " ";
}