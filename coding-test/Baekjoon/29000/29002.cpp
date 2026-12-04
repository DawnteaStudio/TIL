#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<long long> f(n);
    long long total = 0;

    for (int i = 0; i < n; i++) {
        cin >> f[i];
        total += f[i];
    }

    int boss_idx = -1;
    for (int i = 0; i < n; i++) {
        if (f[i] * 2 == total) {
            boss_idx = i;
            break;
        }
    }

    for (int i = 0; i < n; i++) {
        if (i == boss_idx) continue;
        cout << f[i] << " ";
    }

    cout << f[boss_idx] << "\n";
}