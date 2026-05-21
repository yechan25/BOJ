#include <iostream>
using namespace std;

int k, n;
long long int l[10101]; // l[i]: i번째 랜선의 길이

long long int minLength = -1;
long long int res = -1, resLength = -1;

/*
	자를 수 있는 길이는 1부터 최소 길이이다.
	1부터 mL까지 이분 탐색하여 길이를 찾는다.
	
	만일 그 길이에서 만들 수 있는 개수가 n 이상이면 -> 길이를 늘린다.
	아니면 -> 길이를 줄인다.
*/

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);
	cin >> k >> n;
	for (int i = 0; i < k; i++) {
		cin >> l[i];
		if (l[i] > minLength) minLength = l[i];
	}

	long long int start = 1, end = minLength;
	while (start <= end) {
		long long int middle = (start + end) / 2;
		long long int r = 0;
		for (int i = 0; i < k; i++) r += int(l[i] / middle);
		if (r >= n) {
			start = middle + 1;
			resLength = max(resLength, middle);
		}
		else end = middle - 1;
	}
	cout << resLength;
}