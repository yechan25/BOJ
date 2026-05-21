#include <iostream>
using namespace std;

int M;
long long int N, S;
const long long int K = 1'000'000'007;
long long int r;

long long int f(long long int n, long long int k) {
	if (k == 0) return 1;

	else if (k % 2 == 0) {
		long long int temp = f(n, k / 2);
		return (temp * temp) % K;
	}

	else if (k % 2 == 1) {
		long long int temp = f(n, k / 2);
		temp = (temp * temp) % K;
		return (temp * n) % K;
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	cin >> M;
	for (int i = 0; i < M; i++) {
		cin >> N >> S;
		long long int Nrev = f(N, K - 2); // 모듈로 곱셈 역원을 구했다고 하고.
		r = (r + Nrev * S % K) % K;
	}

	cout << r;
}