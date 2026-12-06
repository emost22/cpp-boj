#include <iostream>
#define MAX 1000001
#define MOD 1000000007
using namespace std;
typedef long long ll;

ll dp[MAX][2];
int N;

void func() {
	dp[1][0] = 1;
	dp[1][1] = 2;
	for (int i = 2; i <= N; i++) {
		dp[i][0] = dp[i - 1][1];
		dp[i][1] = ((dp[i - 1][0] + dp[i - 1][1]) << 1) % MOD;
	}

	cout << (dp[N][0] + dp[N][1]) % MOD << '\n';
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