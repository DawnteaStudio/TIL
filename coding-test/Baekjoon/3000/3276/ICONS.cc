#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    if (cin >> n) {
        int r = sqrt(n);
        int c = r;

        if (r * c < n) {
            r++;
        }
        if (r * c < n) {
            c++;
        }

        cout << r << " " << c << "\n";
    }
}