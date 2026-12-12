#include <iostream>
#include <algorithm>
using namespace std;

int l, r, s;

void func() {
	cout << min(((s - l) << 1) + 1, (r - s) << 1) << '\n';
}

void input() {
	cin >> l >> r >> s;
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