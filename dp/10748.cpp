#include <iostream>
#include <cstring>
#define MAX 101
#define MOD 1000000007
using namespace std;

int dp[MAX][MAX];
int list[MAX][MAX];
int N, M, K;

int getPath(int x, int y) {
	if (x == N - 1 && y == M - 1) return 1;

	int& ret = dp[x][y];
	if (ret != -1) return ret;
	ret = 0;

	for (int i = x + 1; i < N; i++) {
		for (int j = y + 1; j < M; j++) {
			if (list[x][y] == list[i][j]) continue;

			ret = (ret + getPath(i, j)) % MOD;
		}
	}

	return ret;
}

void func() {
	memset(dp, -1, sizeof(dp));
	cout << getPath(0, 0) << '\n';
}

void input() {
	cin >> N >> M >> K;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cin >> list[i][j];
		}
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}