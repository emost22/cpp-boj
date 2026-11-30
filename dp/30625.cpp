#include <iostream>
#include <cstring>
#define MAX 100001
#define MOD 1000000007
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;

ll dp[MAX][2];
pii list[MAX];
int N, M;

ll getSign(int idx, int cnt) {
	if (idx == N) return 1;

	ll& ret = dp[idx][cnt];
	if (ret != -1) return ret;
	ret = 0;

	if (!list[idx].second) {
		ret = (ret + getSign(idx + 1, cnt)) % MOD;
		if (!cnt) ret = (ret + (M - 1) * getSign(idx + 1, cnt + 1)) % MOD;
	}
	else {
		ret = (ret + (M - 1) * getSign(idx + 1, cnt)) % MOD;
		if (!cnt) ret = (ret + getSign(idx + 1, cnt + 1)) % MOD;
	}

	return ret;
}

void func() {
	memset(dp, -1, sizeof(dp));
	cout << getSign(0, 0) << '\n';
}

void input() {
	cin >> N >> M;
	for (int i = 0; i < N; i++) {
		cin >> list[i].first >> list[i].second;
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}