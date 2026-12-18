#include <iostream>
using namespace std;

int x;

void func() {
	cout << (char)((x - 1) % 8 + 'a') << ((x - 1) >> 3) + 1 << '\n';
}

void input() {
	cin >> x;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}