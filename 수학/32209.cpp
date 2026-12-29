#include <iostream>
#define MAX 10
using namespace std;

pair<int, int> list[MAX];
int N;

void func() {
	int cnt = 0;
	for (int i = 0; i < N; i++) {
		if (list[i].first == 1) {
			cnt += list[i].second;
		}
		else {
			if (cnt < list[i].second) {
				cout << "Adios\n";
				return;
			}

			cnt -= list[i].second;
		}
	}

	cout << "See you next month\n";
}

void input() {
	cin >> N;
	for (int i = 0; i < N; i++) {
		cin >> list[i].first >> list[i].second;
	}
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}