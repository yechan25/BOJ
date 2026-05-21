#include <stdio.h>
#pragma warning(disable: 4996)

int main() {
	int T;
	scanf("%d", &T);
	while (T--) {
		int n;
		scanf("%d", &n);
		printf("Pairs for %d: ", n);
		for (int i = 1; i <= (n - 1) / 2; i++) {
			printf("%d %d", i, n - i);
			if (i + 1 <= (n - 1) / 2) printf(", ");
		}
		printf("\n");
	}
}