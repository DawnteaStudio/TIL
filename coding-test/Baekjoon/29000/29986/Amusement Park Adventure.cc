#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N, H;
    if (!(cin >> N >> H)) return 0;

    int count = 0;
    for (int i = 0; i < N; ++i) {
        int A;
        cin >> A;
        if (H >= A) {
            count++;
        }
    }

    cout << count << '\n';
    return 0;
}