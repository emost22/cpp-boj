#include <iostream>
using namespace std;

int days[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
int Y, M, D;

bool isPlusLeapYear(int y, int m) {
	if (m < 3) return false;
	if (!(y % 400)) return true;
	if (!(y % 100)) return false;
	return !(y % 4);
}

void func() {
	int ret = D + isPlusLeapYear(Y, M);
	for (int i = 1; i < M; i++) {
		ret += days[i];
	}

	cout << ret << '\n';
}

void input() {
	cin >> D >> M >> Y;
	if (!D) exit(0);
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