#include <iostream>
#include <queue>
using namespace std;

struct p {
	int NUMB, ADDH, ADDT, MINT, ADDO, MINO;

	p operator+(int k) const {
		p r = *this;
		r.NUMB += k;
		if (k == 1) r.ADDO++;
		else if (k == 10) r.ADDT++;
		else if (k == 60) r.ADDH++;
		return r;
	}

	p operator-(int k) const {
		p r = *this;
		r.NUMB -= k;
		if (k == 1) r.MINO++;
		if (k == 10) r.MINT++;
		return r;
	}

	friend ostream& operator<<(ostream& os, const p& x) {
		os << x.ADDH << " " << x.ADDT << " " << x.MINT << " " << x.ADDO << " " << x.MINO;
		return os;
	}
};

int main() {
	int T;
	cin >> T;
	while (T--) {
		int n;
		cin >> n;

		queue<p> q; q.push({ 0, n / 60, 0, 0, 0, 0 });
		n %= 60;
		while (!q.empty()) {
			p temp = q.front(); q.pop();
			if (temp.NUMB == n) {
				cout << temp << '\n';
				break;
			}
			else if (temp.NUMB < n) {
				q.push(temp + 1);
				q.push(temp + 10);
				q.push(temp + 60);
			}
			else {
				q.push(temp - 1);
				q.push(temp - 10);
			}
		}
	}
}