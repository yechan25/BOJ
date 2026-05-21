#include <iostream>
using namespace std;

int main() {
	double r;
	double pi = 3.14159265358979;
	cin >> r;
	printf("%.9f\n%.9f", pi * r * r, 2 * r * r);
}