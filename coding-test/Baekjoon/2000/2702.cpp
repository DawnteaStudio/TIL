#include <iostream>

using namespace std;

int get_gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int get_lcm(int a, int b, int gcd_val) {
    return (a * b) / gcd_val;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;

    while (T--) {
        int a, b;
        cin >> a >> b;

        int g = get_gcd(a, b);
        int l = get_lcm(a, b, g);

        cout << l << " " << g << "\n";
    }
}