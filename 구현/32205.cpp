#include <iostream>
#define MAX 1000001
using namespace std;

bool visit[MAX];
int N;

void func() {
	bool flag = false;
	int x, y, z;
	while (N--) {
		cin >> x >> y >> z;
		if (visit[x] || visit[y] || visit[z]) {
			flag = true;
		}

		visit[x] = true;
		visit[y] = true;
		visit[z] = true;
	}

	if (flag) cout << "1\n";
	else cout << "0\n";
}

void input() {
	cin >> N;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}