#include <iostream>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    while (T--) {
        string a, b;
        cin >> a >> b;

        int distance = 0;
        for (size_t i = 0; i < a.length(); i++) {
            if (a[i] != b[i]) {
                distance++;
            }
        }

        cout << "Hamming distance is " << distance << ".\n";
    }
}