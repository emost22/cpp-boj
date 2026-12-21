#include <iostream>
using namespace std;

int N, K, a, b;

void func() {
	cout << (N + K - 2) * b << ' ' << (N - 1) * a << '\n';
}

void input() {
	cin >> N >> K >> a >> b;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}