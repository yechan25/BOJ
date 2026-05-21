#include <stdio.h>
#pragma warning(disable: 4996)

int main() {
	int i = 1;
	while (true) {
		int n;
		double d, t;
		scanf("%lf %d %lf", &d, &n, &t);
		if (n == 0) {
			return 0;
		}
		printf("Trip #%d: %.2lf %.2lf\n", i++, d * 3.1415927 * n / 12 / 5280, d * 3.1415927 * n / 12 / 5280 / (t / 3600));
	}
}