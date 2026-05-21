#include <iostream>
#include <vector>
using namespace std;

int N, W;

int checkV(const vector<long long int>& in, const vector<long long int>& out, int n) {
	if (in[n] + out[n] <= W) return 1;
	else return 2;
}

int checkI(const vector<long long int>& in, int n, int k) {
	// 시작 점인경우
	if (n == k) {
		if (in[k] + in[N + k - 1] <= W) return 1;
		else return 2;
	}
	else {
		if (in[n] + in[n - 1] <= W) return 1;
		else return 2;
	}
}

int checkO(const vector<long long int>& out, int n, int k) {
	// 시작 점인경우
	if (n == k) {
		if (out[k] + out[N + k - 1] <= W) return 1;
		else return 2;
	}
	else {
		if (out[n] + out[n - 1] <= W) return 1;
		else return 2;
	}
}

int main() {
	cin.tie(nullptr); ios_base::sync_with_stdio(false);

	int t;
	cin >> t;
	while (t--) {
		cin >> N >> W;

		vector<long long int> in(N + 10), 
			out(N + 10), 
			a(N + 10),
			to(N + 10), 
			ti(N + 10), 
			ho(N + 10), 
			hi(N + 10), 
			na(N + 10), 
			nb(N + 10), 
			nc(N + 10), 
			nd(N + 10);

		for (int i = 1; i <= N; i++) cin >> in[i];
		for (int i = 1; i <= N; i++) cin >> out[i];
		
		// N이 1일 때
		if (N == 1) {
			cout << checkV(in, out, 1) << '\n';
			continue;
		}

		// N = 1일 때 초깃값 설정하기
		to[1] = ti[1] = ho[1] = hi[1] = 1;
		a[1] = checkV(in, out, 1);

		for (int i = 2; i <= N; i++) {
			long long int V = checkV(in, out, i);
			long long int O = checkO(out, i, 1);
			long long int I = checkI(in, i, 1);

			// N들
			if (i == 2) na[i] = O, nd[i] = 2, nb[i] = I, nc[i] = 2;
			else {
				na[i] = min(nc[i - 1] + O, ho[i - 1] + 1);
				nb[i] = min(nd[i - 1] + I, hi[i - 1] + 1);
				nc[i] = min(na[i - 1] + I, ho[i - 1] + 1);
				nd[i] = min(nb[i - 1] + O, hi[i - 1] + 1);
			}

			// T들
			to[i] = min(a[i - 1] + 1, ti[i - 1] + O);
			ti[i] = min(a[i - 1] + 1, to[i - 1] + I);

			// H들
			ho[i] = min(ho[i - 1] + V, min(na[i] + 1, nc[i] + 1));
			hi[i] = min(hi[i - 1] + V, min(nb[i] + 1, nd[i] + 1));

			// i > 2이면 -> 두개 추가 되는지도 판단하기
			if (i > 2) {
				ho[i] = min(ho[i], ho[i - 2] + I + O);
				hi[i] = min(hi[i], hi[i - 2] + I + O);
			}

			// a
			long long int minT = min(to[i] + 1, ti[i] + 1),
				minH = min(ho[i] + 1, hi[i] + 1),
				minN = min(min(na[i] + 2, nb[i] + 2), min(nc[i] + 2, nd[i] + 2));
			if (i == N) minN = min(min(na[i] + checkI(in, 1, 1), nb[i] + checkO(out, 1, 1)), min(nc[i] + 2, nd[i] + 2));
			a[i] = min(min(a[i - 1] + V, minT), min(minH, minN));

			// i == 2일 때
			if (i == 2) {
				a[i] = min(a[i], I + O);
			}
		
			// i > 2일 때
			else {
				a[i] = min(a[i], a[i - 2] + I + O);
			}

			//printf("[%d] A: %lld\nTO: %lld\tTI: %lld\nHO: %lld\tHI: %lld\nNA: %lld\tNB: %lld\tNC: %lld\tND: %lld\n", i, a[i], to[i], ti[i], ho[i], hi[i], na[i], nb[i], nc[i], nd[i]);
		}

		long long int ans = a[N];

		// 한 칸 돌려서 다시 진행하기
		in[N + 1] = in[1];
		out[N + 1] = out[1];

		// 2부터 N + 1까지 되어 있다.
		// N = 2일 때 초깃값 설정하기
		to[2] = ti[2] = ho[2] = hi[2] = 1;
		a[2] = checkV(in, out, 2);
		//printf("[%d] A: %lld\n", 2, a[2]);

		for (int i = 3; i <= N + 1; i++) {
			long long int V = checkV(in, out, i);
			long long int O = checkO(out, i, 2);
			long long int I = checkI(in, i, 2);

			// N들
			if (i == 3) na[i] = O, nd[i] = 2, nb[i] = I, nc[i] = 2;
			else {
				na[i] = min(nc[i - 1] + O, ho[i - 1] + 1);
				nb[i] = min(nd[i - 1] + I, hi[i - 1] + 1);
				nc[i] = min(na[i - 1] + I, ho[i - 1] + 1);
				nd[i] = min(nb[i - 1] + O, hi[i - 1] + 1);
			}

			// T들
			to[i] = min(a[i - 1] + 1, ti[i - 1] + O);
			ti[i] = min(a[i - 1] + 1, to[i - 1] + I);

			// H들
			ho[i] = min(ho[i - 1] + V, min(na[i] + 1, nc[i] + 1));
			hi[i] = min(hi[i - 1] + V, min(nb[i] + 1, nd[i] + 1));

			// i > 3이면 -> 두개 추가 되는지도 판단하기
			if (i > 3) {
				ho[i] = min(ho[i], ho[i - 2] + I + O);
				hi[i] = min(hi[i], hi[i - 2] + I + O);
			}

			// a
			long long int minT = min(to[i] + 1, ti[i] + 1),
				minH = min(ho[i] + 1, hi[i] + 1),
				minN = min(min(na[i] + 2, nb[i] + 2), min(nc[i] + 2, nd[i] + 2));
			if (i == N + 1) minN = min(min(na[i] + checkI(in, 2, 2), nb[i] + checkO(out, 2, 2)), min(nc[i] + 2, nd[i] + 2));
			a[i] = min(min(a[i - 1] + V, minT), min(minH, minN));

			// i == 3일 때
			if (i == 3) {
				a[i] = min(a[i], I + O);
			}

			// i > 3일 때
			else {
				a[i] = min(a[i], a[i - 2] + I + O);
			}

			//printf("[%d] A: %lld\nTO: %lld\tTI: %lld\nHO: %lld\tHI: %lld\nNA: %lld\tNB: %lld\tNC: %lld\tND: %lld\n", i, a[i], to[i], ti[i], ho[i], hi[i], na[i], nb[i], nc[i], nd[i]);
		}

		//cout << ans << " " << a[N + 1] << '\n';
		cout << min(ans, a[N + 1]) << '\n';
	}
}