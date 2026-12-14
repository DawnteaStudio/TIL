#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k, s;
    if (cin >> k >> s) {
        cout << (s / k) + (s % k) << '\n';
    }
}