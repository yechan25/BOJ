#include <iostream>
using namespace std;

int B, N;

char change(int j) {
	if (j >= 0 and j <= 9) return '0' + j;
	else return j - 10 + 'A';
}

int main() {
	string ra, a;
	cin >> N >> B;
	while (true) {
		if (N < B) {
			ra += change(N);
			break;
		}
		ra += change(N % B);
		N /= B;
	}
	for (string::reverse_iterator iter = ra.rbegin(); iter != ra.rend(); iter++) {
		a += *iter;
	}
	cout << a;
}