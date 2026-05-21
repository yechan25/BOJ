#include <iostream>
using namespace std;

int n;

void f(string s, char cur, int index, char fin, int times, int choice) {
	// direction은 1이면 왼쪽, 0이면 오른쪽이다!~
	
	// 1. choice가 다 채워져 있다면 종료한다~
	bool isAllFilled = true;
	for (int i = 0; i < s.size(); i++) {
		if ((choice & (1 << i)) == 0) {
			isAllFilled = false;
			break;
		}
	}
	if (isAllFilled) {
		n++;
		return;
	}

	// 2. cur와 fin이 같으면 (이제 다른 글자 찾아야 함)
	if (cur == fin) {
		choice |= (1 << index);
		int res = times + 1; // FIRE
		for (int i = 0; i < s.size(); i++) {
			// s[i]를 만들지 않았다.
			if ((choice & (1 << i)) == 0) {
				// res에 더해줄 것: f(s, cur, index, s[i], 0, choice | (1 << i))

				// 1. i를 바로 만들 수 있는 위치까지 이동한다. -> res에 더함
				int j = index;
				
				if (i < index) {
					for (; j >= 0; j--) {
						// 만들지 않았으며 j <= i인 경우까지 가야함
						if ((choice & (1 << j)) == 0 && j <= i) break;
					}
					res += index - j;
				}
				if (i > index) {
					for (; j < s.size(); j++) {
						// 만들지 않았으며 j >= i
						if ((choice & (1 << j)) == 0 && j >= i) break;
					}
					res += j - index;
				}

				// 2. 저거 호출하기
				f(s, cur, index, s[i], abs(index - j) + times, choice | (1 << i));
			}
		}
	}

	// 아직 못만듦
	else {
		// UP
		if (cur == 'Z') f(s, 'A', index, fin, times + 1, choice);
		else f(s, cur + 1, index, fin, times + 1, choice);

		// DOWN
		if (cur == 'A') f(s, 'Z', index, fin, times + 1, choice);
		else f(s, cur - 1, index, fin, times + 1, choice);
	}
}

int main() {
	string s;
	cin >> s;
	f(s, 'A', 0, s[0], 0, 0);
	cout << n;
}