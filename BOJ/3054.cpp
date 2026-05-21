#include <iostream>
using namespace std;

// 1. nÁÙ Ãâ·Â
void onefif(string s) {
	int n = s.size();
	for (int i = 1; i <= n; i++) {
		cout << "..";
		if (i % 3 == 0) cout << "*";
		else cout << "#";
		cout << ".";
	}
	cout << ".\n";
}

void twofour(string s) {
	int n = s.size();
	for (int i = 1; i <= n; i++) {
		cout << ".";
		if (i % 3 == 0) cout << "*.*";
		else cout << "#.#";
	}
	cout << ".\n";
}

void middle(string s) {
	int n = s.size();
	for (int i = 1; i <= n; i++) {
		if (i % 3 == 0 or (i % 3 == 1 and i != 1)) cout << "*";
		else cout << "#"; cout << "." << s[i - 1] << ".";
	}

	if (n % 3 == 0) cout << "*";
	else cout << "#";
	cout << "\n";
}

void print(string s) {
	onefif(s);
	twofour(s);
	middle(s);
	twofour(s);
	onefif(s);
}

int main() {
	string s;
	cin >> s;
	print(s);
}