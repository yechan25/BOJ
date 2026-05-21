#include <iostream>
using namespace std;

struct node {
	node* left = nullptr, * right = nullptr;
	char value = '?';
};

int main() {
	node* head = new node(), * tail = new node();
	head->right = tail, tail->left = head;

	node* current = head;

	string s;
	cin >> s;

	for (char c : s) {
		node* temp = new node(); temp->value = c;
		temp->left = current;
		temp->right = current->right;

		current->right->left = temp;
		current->right = temp;

		current = temp;
	}

	int n;
	cin >> n;
	while (n--) {
		char C;
		cin >> C;
		switch (C) {
		case 'L':
			// 왼쪽으로 이동하기
			// 1. head가 아닐 때만 움직이기
			if (current != head) {
				current = current->left;
			}
			break;

		case 'D':
			// 오른쪽으로 이동하기
			// current->right가 tail이 아닐 때만 움직이기
			if (current->right != tail) {
				current = current->right;
			}
			break;

		case 'B':
			// 나를 지우기
			if (current == head) break;
			current->left->right = current->right;
			current->right->left = current->left;
			current = current->left;
			break;

		case 'P':
			char c;
			cin >> c;
			node * temp = new node(); temp->value = c;
			temp->left = current;
			temp->right = current->right;

			current->right->left = temp;
			current->right = temp;

			current = temp;
			break;
		}
	}
	current = head->right;
	while (current != tail) {
		cout << current->value;
		current = current->right;
	}
}