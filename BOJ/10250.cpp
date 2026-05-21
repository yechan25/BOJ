#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	int n;
	int N, W, H;
	cin >> n;
	for (int i = 0; i < n; i++) {
		// 높이: 나머지, 호수: 몫
		// H: 1, W: 1, N: 1,
		// ANS: 101, H: 0 + 1, W: 1
		cin >> H >> W >> N;
		if (H == 1) cout << 1 << setw(2) << setfill('0') << N << '\n';
		else if (N % H == 0) cout << H << setw(2) << setfill('0') << N / H << '\n';
		else cout << N % H << setw(2) << setfill('0') << N / H + 1<< '\n';
	}
}