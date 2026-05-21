#include <iostream>
#include <vector>
using namespace std;

/*
	f(i, c, n): 숫자 i, 클립보드 c를 n번 걸처 만든거임
	만약 i가 S를 넘어간다? 그러면 n = i - S 하고, 비교한다.

	이거 BFS로 풀어야 시간초과 안남(깊이가 엄청나게 깊어지지 않기 때문-여기서는 복사하고 1줄이고 이런 식으로 깊어지면 엄청나게 깊어진다.
	그러나 나는 조건을 조금 수정해서 DFS로 풀음.
	나중에 다시 풀어보면 되긴 할 텐데 솔직히 다시 풀고 싶지는 않은 그런 문제?
*/

vector<vector<int>> wow(1000, vector<int>(1000, 191919));

int ans = 101010;
int S;
void f(int i, int c, int n) {
	if (n > 23) return;
	if (i >= S) {
		ans = min(ans, n + i - S);
		return;
	}
	if (wow[i][c] <= n) return;
	wow[i][c] = n;
	
	// 1. 화면에 있는 이모티콘을 모두 복사해서 클립보드에 저장한다.
	f(i, i, n + 1);
	
	// 2. 클립보드에 있는 모든 이모티콘을 화면에 붙여넣기 한다.
	if (c != 0) f(i + c, c, n + 1);

	// 3. 화면에 있는 이모티콘 중 하나를 삭제한다.
	if (i > 1) f(i - 1, c, n + 1);
}

int main() {
	cin >> S;
	f(1, 0, 0);
	cout << ans;
}