#include <iostream>
using namespace std;

int main() {
	int n, cute = 0, ncute = 0;
	cin >> n;
	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		if (t == 0) ncute++;
		else cute++;
	}
	if (cute > ncute) cout << "Junhee is cute!";
	else cout << "Junhee is not cute!";
}