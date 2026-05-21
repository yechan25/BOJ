#include <iostream>
using namespace std;

int main() {
	int max = -1;
	int inwon = 0;
	for (int i = 0; i < 4; i++) {
		int tan, nerin;
		cin >> tan >> nerin;
		inwon -= tan;
		if (inwon > max) max = inwon;
		inwon += nerin;
		if (inwon > max) max = inwon;
	}
	cout << max;
}