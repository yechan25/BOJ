#include <iostream>
#include <vector>
using namespace std;

int G;
vector<int> divisors;
vector<int> answers;
bool is_there = false;

void get_divisors() {
	for (int i = 1; i * i < G; i++) {
		if (G % i == 0) {
			divisors.push_back(i);
			divisors.push_back(G / i);
		}
	}
}

void get_answer() {
	for (int i = divisors.size() - 1; i >= 0; i -= 2) {
		if ((divisors[i] + divisors[i - 1]) % 2 == 0) {
			answers.push_back((divisors[i] + divisors[i - 1]) / 2);
			is_there = true;
		}
	}
}

int main() {
	cin >> G;
	
	get_divisors();
	get_answer();

	for (int i : answers) cout << i << '\n';
	if (!is_there) cout << -1;
}