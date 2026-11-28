#include <iostream>
#define MAX 1001
#define MOD 1000000007
using namespace std;
typedef long long ll;

ll dp[MAX];
int N;

void func() {
	dp[0] = 1;
	dp[2] = 3;
	for (int i = 4; i <= N; i += 2) {
		dp[i] = ((dp[i - 2] << 2) - dp[i - 4] + MOD) % MOD;
	}

	cout << dp[N] << '\n';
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