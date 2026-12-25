#include <iostream>
using namespace std;

int x;

void func() {
	if (x < 2025) cout << "2025\n";
	else if (x < 3025) cout << "3025\n";
	else if (x < 9801) cout << "9801\n";
	else cout << "-1\n";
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