#include <iostream>
using namespace std;

int x;

void func() {
	for (int i = x + 1; i < 10000; i++) {
		if (i != (i / 100 + i % 100) * (i / 100 + i % 100)) continue;

		cout << i << '\n';
		return;
	}

	cout << "-1\n";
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