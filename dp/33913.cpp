#include <iostream>
#define MAX 1000001
#define MOD 1000000007
using namespace std;
typedef long long ll;

ll dp[MAX][2];
int N;

void func() {
	dp[0][0] = 0;
	dp[0][1] = 1;
	for (int i = 1; i <= N; i++) {
		dp[i][0] = (dp[i - 1][0] * 24 + (dp[i - 1][1] << 1)) % MOD;
		dp[i][1] = ((dp[i - 1][0] << 1) + dp[i - 1][1] * 24) % MOD;
	}

	cout << dp[N][1] << '\n';
}

void input() {
	cin >> N;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}