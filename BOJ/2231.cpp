#include <iostream>
using namespace std;

int kkk(int n) {
	int c = 0;

	while (true) {
		if (n < 10) {
			c += n;
			return c;
		}
		c += n % 10;
		n /= 10;
	}
}

int main() {
	int N;
	cin >> N;

	for (int i = 1; i <= N; i++) {
		if (kkk(i) + i == N) {
			cout << i;
			return 0;
		}
	}
	cout << 0;
}