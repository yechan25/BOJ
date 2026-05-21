#include <iostream>
#include <vector>
using namespace std;

vector<unsigned long long int> v(50, 0);

void make_fibo() {
	v[0] = 1;
	v[1] = 1;
	for (int i = 2; i <= 45; i++) {
		v[i] = v[i - 1] + v[i - 2];
	}
}

int main() {
	make_fibo();
	
	int n;
	cin >> n;

	while (n--) {
		int k;
		cin >> k;
		cout << v[k] << '\n';
	}
}