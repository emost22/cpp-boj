#include <iostream>
using namespace std;

int n, x;

void func() {
	cout << (n - 1) * x << '\n';
}

void input() {
	cin >> n >> x;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}