#include <iostream>
using namespace std;

int nums[12] = { 0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334 };
string days[7] = { "SUN", "MON", "TUE", "WED", "THU", "FRI", "SAT" };

int main() {
	int M, D;
	cin >> M >> D;
	cout << days[(nums[M - 1] + D) % 7];
}