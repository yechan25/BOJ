#include <stdio.h>
#pragma warning(disable: 4996)

int main() {
	int a, b, c;
	while (true) {
		scanf("%d %d %d", &a, &b, &c);
		if (a == 0 and b == 0 and c == 0) return 0;
		else if (b * 2 == a + c) printf("AP %d", c + c - b);
		else printf("GP %d", c * c / b);
		printf("\n");
	}
}