#include <iostream>
#include <string>
#define fast ios::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
using namespace std;

int main()
{
	fast;
	int n, cnt;
	int s = 0, b = 0, l = 0, p = 0;
	cin >> n;

	string str;
	for (int i = 0; i < n; i++) {
		cin >> str >> cnt;
		char c = str[0];

		if (c == 'B')
			b += cnt;
		else if (c == 'S')
			s += cnt;
		else if (c == 'L')
			l += cnt;
		else
			p += cnt;
	}
	if (b == 5 || s == 5 || l == 5 || p == 5)
		cout << "YES";
	else
		cout << "NO";
}