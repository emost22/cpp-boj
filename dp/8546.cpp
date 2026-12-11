#include <iostream>
#include <string>
using namespace std;

int N, M;

void func() {
	int fibo[2] = { 1,0 };
	int t = 0;
	for (int i = 1; i < N; i++) {
		fibo[1 - t] = (fibo[1 - t] + fibo[t]) % 10;
		t = 1 - t;
	}

	string ret = "";
	for (int i = N; i <= M; i++) {
		ret += to_string(fibo[t]);
		fibo[1 - t] = (fibo[1 - t] + fibo[t]) % 10;
		t = 1 - t;
	}
	cout << ret << '\n';
}

void input() {
	cin >> N >> M;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}