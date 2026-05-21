#include <iostream>
#include <vector>
using namespace std;

vector<unsigned long long int> v(100, 1);

int main() {
	v[2] = 2;
	v[3] = 4;
	for (int i = 4; i <= 67; i++) v[i] = v[i - 1] + v[i - 2] + v[i - 3] + v[i - 4];

	int n;
	cin >> n;
	while (n--) {
		int t;
		cin >> t;
		cout << v[t] << "\n";
	}
}