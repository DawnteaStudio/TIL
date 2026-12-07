#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    while (cin >> n && n != 0) {
        long long sum = n * (n + 1) / 2;
        cout << sum * sum << '\n';
    }
}