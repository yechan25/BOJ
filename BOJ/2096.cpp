#include <iostream>

/*
	dp think
	(1, 2, 3)
	{1, 2, 3}

	[4, 5, 6]
	(6, 8, 9)
	{5, 6, 8}

	[4, 9, 0]
	(12, 18, 9)
	{9, 14, 6}
*/

using namespace std;

struct tri {
	int a;
	int b;
	int c;

	tri() {
		a = 0;
		b = 0;
		c = 0;
	}

	int find_max() {
		return max(max(a, b), c);
	}

	int find_min() {
		return min(min(a, b), c);
	}
};

int main() {
	int n;
	cin >> n;
	
	tri M;
	tri m;
	tri t;

	for (int i = 0; i < n; i++) {
		cin >> t.a >> t.b >> t.c;
		tri Mt = M;
		M.a = max(Mt.a, Mt.b) + t.a;
		M.b = max(max(Mt.a, Mt.b), Mt.c) + t.b;
		M.c = max(Mt.b, Mt.c) + t.c;

		Mt = m;
		m.a = min(Mt.a, Mt.b) + t.a;
		m.b = min(min(Mt.a, Mt.b), Mt.c) + t.b;
		m.c = min(Mt.b, Mt.c) + t.c;
	}
	cout << M.find_max() << " " << m.find_min();
}