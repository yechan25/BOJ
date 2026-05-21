#include <iostream>
#include <vector>
using namespace std;

struct triple {
	int r;
	int b;
	int g;

	triple(int _r = -1, int _b = -1, int _g = -1) : r(_r), b(_b), g(_g) {}
};

vector<triple> costs(1100);
vector<triple> how(1100);
int n;

/*
	1 != 2 != 3 != 4 != 5 != 6 != ... != N
	
	ex) N = 3
	1 != 2 != 3

	Ri, Bi, Gi
	f(i) = min(Ri + f(i + 1, R), Bi + f(i + 1, B), Gi + f(i + 1, G))
*/

int f(int i, char t) {
	if (t == 'r') {
		if (how[i].r != -1) return how[i].r;
		if (i == n) return costs[i].r;
		how[i].r = min(f(i + 1, 'b'), f(i + 1, 'g')) + costs[i].r;
		return how[i].r;
	}
	else if (t == 'g') {
		if (how[i].g != -1) return how[i].g;
		if (i == n) return costs[i].g;
		how[i].g = min(f(i + 1, 'r'), f(i + 1, 'b')) + costs[i].g;
		return how[i].g;
	}
	else {
		if (how[i].b != -1) return how[i].b;
		if (i == n) return costs[i].b;
		how[i].b = min(f(i + 1, 'r'), f(i + 1, 'g')) + costs[i].b;
		return how[i].b;
	}
}

int main() {
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> costs[i].r >> costs[i].g >> costs[i].b;
	}
	cout << min(min(f(1, 'r'), f(1, 'b')), f(1, 'g'));
}