#include <iostream>
#define MAX 3
using namespace std;

typedef struct Skill {
	int c;
	int d;
}Skill;

Skill list[3];
int H;

void func() {
	for (int t = 0; ; t++) {
		for (int i = 0; i < 3; i++) {
			if (t % list[i].c) continue;

			H -= list[i].d;
		}

		if (H <= 0) {
			cout << t << '\n';
			return;
		}
	}
}

void input() {
	for (int i = 0; i < MAX; i++) {
		cin >> list[i].c >> list[i].d;
	}
	cin >> H;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}