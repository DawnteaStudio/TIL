#include <iostream>
#include <string>
#define fast ios::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL);
using namespace std;

int cnt;

int recursion(string s, int l, int r){
	cnt++;
    if(l >= r) return 1;
    else if(s[l] != s[r]) return 0;
    else return recursion(s, l+1, r-1);
}

int isPalindrome(string s){
    return recursion(s, 0, s.length()-1);
}

int main()
{
	fast;
	int t;
	cin >> t;

	string s;
	for (int i = 0; i < t; i++) {
		cin >> s;
		cout << isPalindrome(s) << " " << cnt << '\n';
		cnt = 0;
	}
}