#include <iostream>
#include <cstring>
#define MAX 101
using namespace std;
typedef long long ll;

ll dp[MAX][2];
int L, K;

ll makePoles(int idx, int t) {
	if (idx > L) return 0;
	
	ll &ret = dp[idx][t];
	if (ret != -1) return ret;
	ret = t > 0;

	if (!t) {
		ret += makePoles(idx + 1, 1);

		if (idx + K <= L) ret += makePoles(idx + K, 1);
	}
	else {
		ret += makePoles(idx + 1, 0);
	}

	return ret;
}

void func() {
	memset(dp, -1, sizeof(dp));
	cout << makePoles(1, 1) + makePoles(K, 1) << '\n';
}

void input() {
	cin >> L >> K;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}