#include <iostream>
using namespace std;

int main() {
	string i;
	cin >> i;

	if (i == "M") cout << "MatKor";
	else if (i == "W") cout << "WiCys";
	else if (i == "C") cout << "CyKor";
	else if (i == "A") cout << "AlKor";
	else if (i == "$") cout << "$clear";
}