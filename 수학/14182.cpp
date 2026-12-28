#include <iostream>
using namespace std;

int x;

void func() {
	if (x <= 1000000) cout << x << '\n';
	else if (x <= 5000000) cout << (int)(x * 0.9) << '\n';
	else cout << (int)(x * 0.8) << '\n';
}

void input() {
	cin >> x;
	if (!x) exit(0);
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	while (1) {
		input();
		func();
	}

	return 0;
}