#include <stdio.h>
#include <algorithm>
#pragma warning(disable: 4996)
using namespace std;

int namu[1000100];

long long int guhae(int start, int end, int cut) {
	long long int r = 0;
	for (int i = start; i <= end; i++) {
		if (namu[i] <= cut) continue;
		r += namu[i] - cut;
	}
	return r;
}

int main() {
	int n, m;
	long long int max = -1;
	scanf("%d %d", &n, &m);

	for (int i = 0; i < n; i++) {
		scanf("%d", &namu[i]);
	}

	std::sort(namu, namu + n);

	int start = 0, end = namu[n - 1], middle;
	long long int subsum;
	int result = 0;
	while (start <= end) {
		middle = (start + end) / 2;

		subsum = guhae(0, n - 1, middle);

		if (subsum == m) {
			printf("%d", middle);
			return 0;
		}
		else if (subsum < m) {
			end = middle - 1;
		}
		else {
			result = middle;
			start = middle + 1;
		}
	}
	printf("%d", result);
}