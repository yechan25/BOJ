#include <iostream>
using namespace std;

int main() {
	int a, b;
	cin >> a >> b; int gap = b - a;
	if (a >= b) cout << "Congratulations, you are within the speed limit!";

	else if (gap <= 20) cout << "You are speeding and your fine is $100.";
	else if (gap <= 30) cout << "You are speeding and your fine is $270.";
	else cout << "You are speeding and your fine is $500.";
}