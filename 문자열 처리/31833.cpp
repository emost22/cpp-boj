#include <iostream>
#include <string>
#include <algorithm>
#define MAX 9
using namespace std;

string a, b;
int N;

void func() {
	cout << min(stoll(a), stoll(b)) << '\n';
}

void input() {
	string tmp;
	cin >> N;
	for (int i = 0; i < N; i++) {
		cin >> tmp;
		a += tmp;
	}

	for (int i = 0; i < N; i++) {
		cin >> tmp;
		b += tmp;
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}