#include <iostream>
#include <cmath>
using namespace std;

long long int n;

int nums[11];

int zari(int i) {
	int z = 1;
	while (i >= 10) {
		i /= 10;
		z++;
	}
	return z;
}

int main() {
	cin >> n;
	int n2 = n;
	while (n2) {
		nums[n2 % 10]++;
		n2 /= 10;
	}

	int i = 0;
	int z = 1;
	while (true) {
		long long int newn = n * z + i;
		int cnt = 0;
		for (int i = 1; i < 10; i++) {
			if (nums[i]) {
				if (newn % i) break;
			}
			cnt++;
		}
		if (cnt == 9) {
			cout << newn;
			return 0;
		}
		i++;

		if (i % z == 0) {
			z *= 10;
			i = 0;
		}
	}
}