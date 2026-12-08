#include <iostream>
#include <algorithm>
#define MAX 200001
using namespace std;
typedef long long ll;

ll list[2][MAX];
ll dp[2][MAX];
int N;

void func() {
	dp[0][0] = max(list[0][0], list[0][0] + list[1][0]);
	dp[1][0] = list[0][0] + list[1][0];
	for (int i = 1; i < N; i++) {
		dp[0][i] = max(dp[0][i - 1] + list[0][i], max(dp[0][i - 1] + list[0][i] + list[1][i], dp[1][i - 1] + list[0][i] + list[1][i]));
		dp[1][i] = max(dp[1][i - 1] + list[1][i], max(dp[0][i - 1] + list[0][i] + list[1][i], dp[1][i - 1] + list[0][i] + list[1][i]));
	}

	cout << dp[1][N - 1] << '\n';
}

void input() {
	cin >> N;
	for (int i = 0; i < N; i++) {
		cin >> list[0][i];
	}

	for (int i = 0; i < N; i++) {
		cin >> list[1][i];
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}