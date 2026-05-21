#include <iostream>
using namespace std;

struct node {
	node* left = nullptr, * right = nullptr;
	char value = '?';
};

int main() {
	int t;
	cin >> t;
	while (t--) {
		node* head = new node(), * tail = new node();
		head->right = tail; tail->left = head;
		node* current = head;
		string s;
		cin >> s;

		for (char c : s) {
			if (c == '-') {
				// current가 head면 할 필요가 없다.
				if (current == head) continue;

				// head가 아니라면?
				node* temper = current;
				temper->right->left = temper->left;
				temper->left->right = temper->right;
				current = temper->left;
				delete temper;
			}

			else if (c == '<') {
				if (current == head) continue;
				current = current->left;
			}

			else if (c == '>') {
				if (current->right == tail) continue;
				current = current->right;
			}

			else {
				node* temp = new node(); temp->value = c;
				temp->left = current;
				temp->right = current->right;
				
				current->right->left = temp;
				current->right = temp;

				current = current->right;
			}
		}

		current = head->right;
		while (current != tail) {
			delete current->left;
			cout << current->value;
			current = current->right;
		}
		delete current;
		cout << endl;
	}
}