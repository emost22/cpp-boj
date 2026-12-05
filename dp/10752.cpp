#include <iostream>
#include <string>
#include <cstring>
#define MAX 16
using namespace std;

string list[MAX];
int dp[MAX][MAX];
int N, M;

int getPath(int x, int y) {
	if (x == N - 1 && y == M - 1) return 1;

	int& ret = dp[x][y];
	if (ret != -1) return ret;
	ret = 0;

	for (int i = x + 1; i < N; i++) {
		for (int j = y + 1; j < M; j++) {
			if (list[x][y] == list[i][j]) continue;

			ret += getPath(i, j);
		}
	}

	return ret;
}

void func() {
	memset(dp, -1, sizeof(dp));
	cout << getPath(0, 0) << '\n';
}

void input() {
	cin >> N >> M;
	for (int i = 0; i < N; i++) {
		cin >> list[i];
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}