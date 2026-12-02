#include <iostream>
#include <string>
#define MAX 1000001
using namespace std;

string str;
bool dp[MAX];
int N, K;

void func() {
	dp[1] = true;
	for (int i = 1; i < N; i++) {
		if (!dp[i]) continue;

		if (str[i + 1] == '_') dp[i + 1] = true;
		if (i + K <= N && str[i + K] == '_') dp[i + K] = true;
	}

	if (dp[N]) cout << "YES\n";
	else cout << "NO\n";
}

void input() {
	cin >> N >> K >> str;
	str = " " + str;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}