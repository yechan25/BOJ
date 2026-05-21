#include <iostream>
#include <vector>
using namespace std;

class node {
public:
	int left;
	int right;
	int value;

	node() {}
	node(int l, int r, int va) : left(l), right(r), value(va) {}
};

int n;
vector<node> v;

void first(int index) {
	cout << char(v[index].value + 'A');
	if (v[index].left + 'A' != '.') first(v[index].left);
	if (v[index].right + 'A' != '.') first(v[index].right);
}

void middle(int index) {
	if (v[index].left + 'A' != '.') middle(v[index].left);
	cout << char(v[index].value + 'A');
	if (v[index].right + 'A' != '.') middle(v[index].right);
}

void last(int index) {
	if (v[index].left + 'A' != '.') last(v[index].left);
	if (v[index].right + 'A' != '.') last(v[index].right);
	cout << char(v[index].value + 'A');
}

int main() {
	cin >> n;

	for (int i = 0; i < n; i++) v.push_back(node());

	for (int i = 0; i < n; i++) {
		char l, r, a;
		cin >> a >> l >> r;
		node temp(l - 'A', r - 'A', a - 'A');

		v[a - 'A'] = temp;
	}

	first(0); cout << endl;
	middle(0); cout << endl;
	last(0);
}