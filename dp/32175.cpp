#include <iostream>
#define MAX_N 101
#define MAX_H 100001
#define MOD 1000000007
using namespace std;

int list[MAX_N];
int dp[MAX_H];
int N, H;

void func() {
	dp[0] = 1;
	for (int i = 1; i <= H; i++) {
		for (int j = 0; j < N; j++) {
			if (i < list[j]) continue;

			dp[i] = (dp[i] + dp[i - list[j]]) % MOD;
		}
	}

	cout << dp[H] << '\n';
}

void input() {
	cin >> N >> H;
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