#include <iostream>
using namespace std;

struct node {
	int value;
	node* left;
	node* right;

	node(int _value) : value(_value), left(nullptr), right(nullptr) {}
};

node* root = nullptr;

void push(node*& me, int i) {
	if (me == nullptr) {
		me = new node(i);
		return;
	}
	if (i < me->value) push(me->left, i);
	else push(me->right, i);
}

int n = 0;

void print(node*& now) {
	if (now == nullptr) return;
	print(now->left);
	print(now->right);
	cout << now->value << "\n";
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	int x;
	while (cin >> x)
		push(root, x);

	print(root);
}