#include <iostream>
#define MAX 210
using namespace std;

int list[MAX];
int dp[MAX][MAX];
int N, S, T;

int getStar(int idx, int t) {
	if (idx > N) return 0;
	if (t == T) return -1e9;

	int& ret = dp[idx][t];
	if (ret != -2e9) return ret;
	ret = -1e9;

	for (int i = 1; i <= S; i++) {
		ret = max(ret, getStar(idx + i, t + 1) + list[idx]);
	}

	return ret;
}

void func() {
	for (int i = 0; i <= N; i++) {
		fill(dp[i], dp[i] + MAX, -2e9);
	}

	cout << getStar(0, 0) << '\n';
}

void input() {
	cin >> N;
	if (!N) exit(0);

	cin >> S >> T;
	for (int i = 1; i <= N; i++) {
		cin >> list[i];
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	while (1) {
		input();
		func();
	}

	return 0;
}