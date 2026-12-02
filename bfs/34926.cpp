#include <iostream>
#include <string>
#include <queue>
#define MAX 1000001
using namespace std;

string str;
int N, K;

string bfs(int s) {
	queue<int> q;
	q.push(s);

	bool visit[MAX] = { false, };
	visit[s] = true;
	while (!q.empty()) {
		int x = q.front();
		q.pop();

		if (str[x + 1] != '#') {
			if (x + 1 == N) return "YES";

			if (!visit[x + 1]) {
				q.push(x + 1);
				visit[x + 1] = true;
			}
		}

		if (x + K <= N && str[x + K] != '#') {
			if (x + K == N) return "YES";

			if (!visit[x + K]) {
				q.push(x + K);
				visit[x + K] = true;
			}
		}
	}

	return "NO";
}

void func() {
	cout << bfs(1) << '\n';
}

void input() {
	cin >> N >> K >> str;
	str = " " + str;
}

int main() {
	cin.tie(NULL); cout.tie(NULL);
	ios::sync_with_stdio(false);

	input();
	func();

	return 0;
}