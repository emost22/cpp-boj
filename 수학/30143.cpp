#include <iostream>
using namespace std;

int N, A, D;

void func() {
	int ret = 0;
	for (int i = 0; i < N; i++) {
		ret += A;
		A += D;
	}

	cout << ret << '\n';
}

void input() {
	cin >> N >> A >> D;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	int tc;
	cin >> tc;
	while (tc--) {
		input();
		func();
	}

	return 0;
}