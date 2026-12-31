#include <iostream>
#include <string>
#define MAX 100010
using namespace std;

bool notPrime[MAX];
int dp[MAX];
int N;

void func() {
	cout << dp[N] << '\n';
}

void input() {
	cin >> N;
}

void init() {
	notPrime[1] = true;
	for (int i = 2; i < MAX; i++) {
		if (notPrime[i]) continue;

		for (int j = 2; i * j < MAX; j++) {
			notPrime[i * j] = true;
		}
	}

	for (int i = 1; i < MAX - 1; i++) {
		string tmp = to_string(i);

		if (notPrime[i + 1]) {
			continue;
		}

		bool flag = true;
		for (int j = 1; j < tmp.size(); j++) {
			int x = stoi(tmp.substr(0, j)) * stoi(tmp.substr(j)) + 1;

			if (notPrime[x]) {
				flag = false;
				break;
			}
		}

		if (!flag) continue;
		dp[i] = 1;
	}

	for (int i = 1; i < MAX; i++) {
		dp[i] += dp[i - 1];
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	init();

	int tc;
	cin >> tc;
	while (tc--) {
		input();
		func();
	}

	return 0;
}