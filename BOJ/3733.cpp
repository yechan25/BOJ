#include <iostream>
using namespace std;

int main() {
	int n, s;
	while (cin >> n >> s) {
		cout << int(s / (n + 1)) << endl;
	}
}