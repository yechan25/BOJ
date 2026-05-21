#include <stdio.h>
#include <algorithm>
#pragma warning(disable: 4996)

int A[100100];
int n;

bool binarySearch(int f) {
	int start = 0, end = n - 1;

	while (start <= end) {
		int middle = (start + end) / 2;
		if (f == A[middle]) {
			return true;
		}
		else if (f < A[middle]) {
			end = middle - 1;
		}
		else {
			start = middle + 1;
		}
	}
	return false;
}

int main() {
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d", &A[i]);
	}

	std::sort(A, A + n);

	int t;
	scanf("%d", &t);
	for (int i = 0; i < t; i++) {
		int temp;
		scanf("%d", &temp);
		printf("%d\n", binarySearch(temp));
	}
}