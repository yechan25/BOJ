#include <iostream>
#include <vector>
#define  l long long int
using namespace std;

vector<l> v(1000100, -1);

l f(int x) {
	// f(x) = min(f(x/3) + 1, f(x/2) + 1, f(x-1) + 1)
	if (v[x] != -1) return v[x];
	if (x == 3 or x == 2) return 1;
	else if (x == 1) return 0;
	int a = 19721121, b = 19721121, c = 19721121;
	if (x % 3 == 0) a = f(x / 3) + 1;
	if (x % 2 == 0) b = f(x / 2) + 1;
	c = f(x - 1) + 1;
	v[x] = min(min(a, b), c);
	return v[x];
}

int main() {
	int x;
	cin >> x;
	cout << f(x);
}