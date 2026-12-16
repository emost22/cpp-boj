#include <iostream>
using namespace std;

int M, N, Y;

void func() {
	cout << M * N << '\n';
}

void input() {
	cin >> M >> N >> Y;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}