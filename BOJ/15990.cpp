#include <iostream>
#include <vector>

#define l long long int
#define BIG 1000000009

using namespace std;

/*
	N(i): i를 조건에 맞게 만든 개수

	A(i): i를 조건에 맞게 만든 개수 (1로 시작함)
	B(i): i를 조건에 맞게 만든 개수 (2로 시작함)
	C(i): i를 조건에 맞게 만든 개수 (3로 시작함)

	N(i) = A(i) + B(i) + C(i)
	A(i) = B(i - 1) + C(i - 1)
	B(i) = A(i - 2) + C(i - 2)
	C(i) = A(i - 3) + B(i - 3)

	N(i) = N(i - 1) + N(i - 2) + N(i - 3) - A(i - 1) - B(i - 2) - C(i - 3)
	
	N(1) = 1
		A(1) = 1
		B(1) = 0
		C(1) = 0

	N(2) = 1
		A(2) = 0
		B(2) = 1
		C(2) = 0

	N(3) = 3
		A(3) = 1
		B(3) = 1
		C(3) = 1
*/

struct q {
	l N;
	l A;
	l B;
	l C;

	q() {
		N = 0;
		A = 0;
		B = 0;
		C = 0;
	}
};

vector<q> v(100100);

l N(int i);
l A(int i);
l B(int i);
l C(int i);

int main() {
	int n;

	cin >> n;

	while (n--) {
		int t;
		cin >> t;
		cout << N(t) << '\n';
	}
}


l N(int i) {
	if (v[i].N != 0) return v[i].N;
	if (i == 1) return 1;
	else if (i == 2) return 1;
	else if (i == 3) return 3;
	v[i].N = (A(i) + B(i) + C(i)) % BIG;
	return v[i].N;
}

l A(int i) {
	if (v[i].A != 0) return v[i].A;
	if (i == 1) return 1;
	else if (i == 2) return 0;
	else if (i == 3) return 1;
	v[i].A = (B(i - 1) + C(i - 1)) % BIG;
	return v[i].A;
}

l B(int i) {
	if (v[i].B != 0) return v[i].B;
	if (i == 1) return 0;
	else if (i == 2) return 1;
	else if (i == 3) return 1;
	v[i].B = (A(i - 2) + C(i - 2)) % BIG;
	return v[i].B;
}

l C(int i) {
	if (v[i].C != 0) return v[i].C;
	if (i == 1) return 0;
	else if (i == 2) return 0;
	else if (i == 3) return 1;
	v[i].C = (A(i - 3) + B(i - 3)) % BIG;
	return v[i].C;
}