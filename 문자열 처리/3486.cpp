#include <iostream>
#include <string>
using namespace std;

string x, y;

void func() {
	reverse(x.begin(), x.end());
	reverse(y.begin(), y.end());

	string ret = to_string(stoi(x) + stoi(y));
	reverse(ret.begin(), ret.end());

	cout << stoi(ret) << '\n';
}

void input() {
	cin >> x >> y;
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