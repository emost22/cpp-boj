#include <iostream>
#define MAX 3001
using namespace std;

int dp[MAX][2];
int list[MAX];
int N, Q;

void func() {
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < i; j++) {
			if (list[i] <= list[j]) continue;

			dp[i][0] = max(dp[i][0], dp[j][0] + 1);
		}
	}

	for (int i = N - 1; i >= 0; i--) {
		for (int j = N - 1; j > i; j--) {
			if (list[i] >= list[j]) continue;

			dp[i][1] = max(dp[i][1], dp[j][1] + 1);
		}
	}

	int x;
	while (Q--) {
		cin >> x;
		cout << dp[x - 1][0] + dp[x - 1][1] + 1 << '\n';
	}
}

void input() {
	cin >> N >> Q;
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