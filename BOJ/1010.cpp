#include <iostream>
#include <vector>
using namespace std;

int main() {
	cout.tie(NULL); cin.tie(NULL);
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int N, M;
		cin >> N >> M; // MCN
		int r = 1;
		if (N > M / 2) N = M - N;
		for (int i = 0; i < N; i++) {
			r *= (M - i);
			r /= (i + 1);
		}
		cout << r << endl;
	}

}