#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    string a, b;
    cin >> a >> b;

    for (size_t i = 0; i < a.length(); i++) {
        cout << max(a[i], b[i]);
    }
    cout << '\n';

    return 0;
}