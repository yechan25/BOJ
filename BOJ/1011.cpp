#include <iostream>
#include <cmath>
using namespace std;

int main() {
	int t;
	cin >> t;
	while (t--) {
		long long int x, y;
		cin >> x >> y;
		long long int N = y - x;

		// M(M + 1) Ã£±â
		// N - M(M + 1) < 2(M + 1)
		// N - M(M + 1) >= 0
		// 0 <= N - M(M + 1) < 2(M + 1)
		/*
			M^2 + M - N <= 0
			0 <= M <= (-1 + sqrt(1 + 4N)) / 2

			N < (M + 2)(M + 1)
			N < M^2 + 3M + 2
			M^2 + 3M + 2 - N > 0
			M > (-3 + sqrt(1 + 4N)) / 2

			sqrt(1 + 4N) = F
			(-3 + F) / 2 < M <= (-1 + F) / 2
			K < M <= K + 1, M = floor((-1 + F) / 2)
		*/
		long long int M = floor((-1 + sqrt(1 + (4 * N))) / 2);
		long long int V = M * (M + 1);
		if (N - V == 0) cout << 2 * M << '\n';
		else if (N - V <= M + 1) cout << 2 * M + 1 << '\n';
		else cout << 2 * M + 2 << '\n';

		// 3: 1 1 1
		// 4: 1 2 1
		// 5: 1 2 1 1
	}
}