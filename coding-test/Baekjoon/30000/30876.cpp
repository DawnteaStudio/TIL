#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    int min_x = 0, min_y = 1001;

    for (int i = 0; i < N; i++) {
        int x, y;
        cin >> x >> y;

        if (y < min_y) {
            min_y = y;
            min_x = x;
        }
    }

    cout << min_x << " " << min_y << "\n";
}