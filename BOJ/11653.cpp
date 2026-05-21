#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> v;

bool f(int t) {
	if (t == 1) return false;
	for (int i = 2; i * i <= t; i++) {
		if (t % i == 0) return false;
	}
	return true;
}

/*
	NEW PRIME NUMBER HAS BEEN DISCOVERED:
	DIVIDE THE NUMBER AS POSSIBLE.
	IF WE CAN'T, FIND NEW PRIME NUMBER AGAIN.
*/

/*
	AS YOU KNOW, WE WENT WRONG WAY.
	THIS PROBLEM NEEDS MATHMETHICAL SKILLS.
	WHAT IS THAT? THAT IS INTERESTING.
	IN FOR-LOOP, WE CAN MEET FIRST 2, 3: PRIME NUMBERS, SO WE DIVIDE THE NUMBER OF THERE NUMBER; 2, 3.
	THE END OF THE WHILE-LOOP, THE NUMBER DOESN'T HAVE 2, 3.
	IN THEN, WE JUST DIVIDE THE NUMBER OF i.
	WHAT SIMPLE PROBLEM!
	AND, I REALIZED AN IMPORTANT RULES; IN ANY WAYS, MATHMETICS IS ALWAYS IMPORTANT.
*/

int main() {
	int n;
	cin >> n;
	if (n == 1) return 0;
	int aa = n;
	for (int i = 2; i <= aa; i++) {
		if (n == 1) return 0;
		while (n % i == 0) {
			cout << i << '\n';
			n /= i;
		}
	}
}