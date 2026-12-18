#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    int ans = 1e9;
    for (int i = 0; i < n; i++) {
        int t, l;
        cin >> t >> l;
        ans = min(ans, t + l);
    }

    cout << ans << "\n";
}