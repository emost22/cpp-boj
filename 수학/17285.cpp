#include <iostream>
#include <string>
using namespace std;

string str;

void func() {
	int k = str[0] ^ 'C';
	for (int i = 0; i < str.size(); i++) {
		str[i] ^= k;
	}

	cout << str << '\n';
}

void input() {
	getline(cin, str);
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}