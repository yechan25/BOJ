#include <iostream>
#pragma warning(disable:4996)
using namespace std;

int n;
int u, d;

/*
	1: *
	2: * / *** / *

	an = 1 + 2(n-1) = 2n - 1
*/

int main() {
	scanf("%d", &n);

	if (true) {
		u = n - 1; d = n - 1;
		for (int i = 1; i <= u; i++) {
			for (int j = 0; j < n - i; j++) printf(" ");
			for (int j = 0; j < 2 * i - 1; j++) printf("*");
			printf("\n");
		}
		for (int i = 0; i < 2 * n - 1; i++) printf("*");
		printf("\n");
		for (int i = d; i > 0; i--) {
			for (int j = 0; j < n - i; j++) printf(" ");
			for (int j = 0; j < 2 * i - 1; j++) printf("*");
			printf("\n");
		}
	}
}