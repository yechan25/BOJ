#include <iostream>
#include <vector>
using namespace std;

int main() {
	vector<int> b(3), d(2);
	cin >> b[0] >> b[1] >> b[2] >> d[0] >> d[1];
	cout << min(min(b[0], b[1]), b[2]) + min(d[0], d[1]) - 50;
}