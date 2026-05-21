#include <iostream>
using namespace std;

int n;

int main() {
	cin >> n;
	
	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;
		
		int temp = 0;
		while (t >= 25) {
			t -= 25;
			temp++;
		} cout << temp << " "; temp = 0;
		while (t >= 10) {
			t -= 10;
			temp++;
		} cout << temp << " "; temp = 0;
		while (t >= 5) {
			t -= 5;
			temp++;
		} cout << temp << " "; temp = 0;
		while (t >= 1) {
			t -= 1;
			temp++;
		} cout << temp << "\n";
	}
}