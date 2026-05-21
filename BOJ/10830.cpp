#include <iostream>
#include <vector>
#define mt vector<vector<int>> // mt: matrix type
using namespace std;

mt mpow(const mt& m) {
	int size = m.size();
	mt result(size, vector<int>(size, 0));

	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			for (int k = 0; k < size; k++) {
				result[i][j] += m[i][k] * m[k][j];
				result[i][j] %= 1000;
			}
		}
	 }

	return result;
}

void print(const mt& m) {
	for (int i = 0; i < m.size(); i++) {
		for (int j = 0; j < m.size(); j++) {
			cout << m[i][j] << " ";
		}
		cout << '\n';
	}
}

vector<int> t(long long int b) {
	vector<int> r;
	
	if (b == 0) {
		r.push_back(0);
		return r;
	}

	while (b > 0) {
		r.push_back(b % 2);
		b /= 2;
	}

	reverse(r.begin(), r.end());

	return r;
}

mt multiplyMatrices(const mt& A, const mt& B) {
	int rowsA = A.size();
	int colsA = A[0].size();
	int rowsB = B.size();
	int colsB = B[0].size();

	if (colsA != rowsB) {
		throw invalid_argument("행렬 A의 열의 수와 행렬 B의 행의 수가 일치하지 않습니다.");
	}

	mt C(rowsA, vector<int>(colsB, 0));

	for (int i = 0; i < rowsA; ++i) {
		for (int j = 0; j < colsB; ++j) {
			for (int k = 0; k < colsA; ++k) {
				C[i][j] += A[i][k] * B[k][j];
			}
		}
	}

	return C;
}

mt I(int size) {
	mt identity(size, vector<int>(size, 0));

	for (int i = 0; i < size; i++) {
		identity[i][i] = 1;
	}

	return identity;
}

int main() {
	int n;
	long long int b;
	cin >> n >> b;
	mt v(n, vector<int>(n, 0));
	
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> v[i][j];
		}
	}

	vector<int> twos = t(b);
	vector<mt> twos_pow;

	mt temp = v;
	for (int i = 1; i <= twos.size(); i++) {
		twos_pow.push_back(temp);
		temp = mpow(temp);
	}

	mt ans = I(n);

	for (int i = 0; i < twos.size(); i++) {
		if (twos[i]) {
			ans = multiplyMatrices(ans, twos_pow[i]);
		}
	}

	print(ans);
}