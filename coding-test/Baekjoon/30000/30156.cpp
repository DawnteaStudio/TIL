#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (cin >> T) {
        while (T--) {
            string s;
            cin >> s;

            int count_a = 0;
            int count_b = 0;

            for (char c : s) {
                if (c == 'a') count_a++;
                else if (c == 'b') count_b++;
            }

            cout << min(count_a, count_b) << '\n';
        }
    }
}