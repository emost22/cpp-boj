#include <iostream>
using namespace std;

int N;

void func() {
	while (N != 1) {
		cout << N << ' ';
		if (N & 1) N = N * 3 + 1;
		else N >>= 1;
	}
	cout << "1\n";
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