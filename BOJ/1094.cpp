#include <iostream>
using namespace std;

int main() {
	// 이진수로 표현했을 때, 1의 개수를 찾는 문제
	int N;
	cin >> N;
	
	int r = 0;
	
	while (true) {
		if (N == 1) {
			r += 1;
			break;
		}
		r += N % 2;
		N /= 2;
	}
	cout << r;
}