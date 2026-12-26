#include <iostream>
using namespace std;

int x, y;

void func() {
	if (x == 1 || y == 1) cout << x * y << '\n';
	else cout << (x << 1) + ((y - 2) << 1) << '\n';
}

void input() {
	cin >> x >> y;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}