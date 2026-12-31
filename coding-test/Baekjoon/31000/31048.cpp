#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    int last_digit[] = {1, 1, 2, 6, 4};
    while (T--) {
        int N;
        cin >> N;

        if (N >= 5) {
            cout << 0 << '\n';
        } else {
            cout << last_digit[N] << '\n';
        }
    }
}