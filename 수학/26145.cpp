#include <iostream>
#define MAX 2001
using namespace std;

int list[MAX];
int N, M;

void func() {
	int x;
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N + M; j++) {
			cin >> x;

			list[i] -= x;
			list[j] += x;
		}
	}

	for (int i = 0; i < N + M; i++) {
		cout << list[i] << ' ';
	}
	cout << '\n';
}

void input() {
	cin >> N >> M;
	for (int i = 0; i < N; i++) {
		cin >> list[i];
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}