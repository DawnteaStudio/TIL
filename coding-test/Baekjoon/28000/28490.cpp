#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    int max_area = 0;
    for (int i = 0; i < n; ++i) {
        int h, w;
        cin >> h >> w;
        max_area = max(max_area, h * w);
    }

    cout << max_area << "\n";

    return 0;
}