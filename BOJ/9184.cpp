#include <iostream>
#include <vector>
using namespace std;


/*
	w(a, b, c)
	1. a, b, c 모두 0 이하 => 1
	2. a, b, c 중 하나가 20 넘어감 => w(20, 20, 20)
	3. a, b, c 오름차순 => w(a, b, c - 1) + w(a, b - 1, c - 1) - w(a, b - 1, c)
	4. else => w(a - 1, b, c) + w(a - 1, b - 1, c) + w(a - 1, b, c - 1) - w(a - 1, b - 1, c - 1)

	일단 a, b, c 저장할때 0부터 20까지만 하면 됨.
	=> 
*/

vector<vector<vector<long long int>>> v(22, vector<vector<long long int>>(22, vector<long long int>(22, -1)));


long long int w(int a, int b, int c) {
	if (a <= 0 or b <= 0 or c <= 0) return 1;
	else if (a > 20 or b > 20 or c > 20) return 1048576;
	else if (a < b and b < c) {
		if (v[a][b][c] < 0) v[a][b][c] = w(a, b, c - 1) + w(a, b - 1, c - 1) - w(a, b - 1, c);
		return v[a][b][c];
	}
	else {
		if (v[a][b][c] < 0) v[a][b][c] = w(a - 1, b, c) + w(a - 1, b - 1, c) + w(a - 1, b, c - 1) - w(a - 1, b - 1, c - 1);
		return v[a][b][c];
	}
}

int main() {
	int a, b, c;

	cin >> a >> b >> c;

	while (true) {
		if (a == -1 and b == -1 and c == -1) break;
		cout << "w(" << a << ", " << b << ", " << c << ") = " << w(a, b, c) << '\n';
		cin >> a >> b >> c;
	}
}