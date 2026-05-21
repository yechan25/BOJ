#include <iostream>
using namespace std;

int main() {
	int n;
	int a, b, c;
	cin >> n >> a >> b >> c;

	if (a <= n) cout << "Watermelon";
	else {
		if (b <= n) cout << "Pomegranates";
		else {
			if (c <= n) cout << "Nuts";
			else cout << "Nothing";
		}
	}
}