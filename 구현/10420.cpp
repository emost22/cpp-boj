#include <iostream>
#include <chrono>
#include <iomanip>
using namespace std;
using namespace chrono;

int N;

void func() {
	sys_days s = year{ 2014 } / 4 / 2;
	s += days{ N - 1 };

	year_month_day ret{ s };

	cout << setfill('0');
	cout << int(ret.year()) << "-" << setw(2) << unsigned(ret.month()) << "-" << setw(2) << unsigned(ret.day()) << '\n';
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