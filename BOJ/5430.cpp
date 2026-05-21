#include <iostream>
#include <deque>
using namespace std;

int main() {
	// reversu == false -> 앞에서 빼기
	// reversu == true ->  뒤에서 빼기

	// reversu == fasle -> 앞부터 출력
	// reversu == true ->  뒤부터 출력

	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);
	int t;
	cin >> t;

	while (t-- > 0) {
		deque<string> d;
		bool reversu = false, error = false;
		int n;
		string p, arr;
		cin >> p >> n >> arr;
		string s = "";
		for (int i = 0; i < arr.size(); i++) {
			if (arr[i] >= '0' and arr[i] <= '9') s += arr[i];
			else {
				if (!s.empty()) {
					d.push_back(s);
					s = "";
				}
			}
		}
		for (char c : p) {
			if (c == 'R') reversu = !reversu;
			else {
				if (d.empty()) {
					cout << "error";
					error = true;
					break;
				}
				if (reversu) d.pop_back();
				else d.pop_front();
			}
		}
		if (!error) {
			cout << "[";
			if (reversu) {
				for (deque<string>::reverse_iterator iter = d.rbegin(); iter != d.rend(); iter++) {
					cout << *iter;
					if (iter != d.rend() - 1) cout << ",";
				}
			}
			else {
				for (deque<string>::iterator iter = d.begin(); iter != d.end(); iter++) {
					cout << *iter;
					if (iter != d.end() - 1) cout << ",";
				}
			}
			cout << "]";
		}
		cout << '\n';
	}
}