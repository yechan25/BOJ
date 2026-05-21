#include <iostream>
using namespace std;

int main() {
	double d = 0.0;
	while (1) {
		cin >> d;
		if (d < 0) return 0;
		printf("Objects weighing %.2lf on Earth will weigh %.2lf on the moon.\n", d, d * 0.167);
	}
}