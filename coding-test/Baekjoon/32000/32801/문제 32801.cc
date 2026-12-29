#include <iostream>
#include <numeric>

using namespace std;

long long gcd_val(long long x, long long y) {
    while (y != 0) {
        long long t = x % y;
        x = y;
        y = t;
    }
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, a, b;
    cin >> n >> a >> b;

    long long lcm_ab = (a / gcd_val(a, b)) * b;

    long long fizzbuzz = n / lcm_ab;
    long long fizz = (n / a) - fizzbuzz;
    long long buzz = (n / b) - fizzbuzz;

    cout << fizz << ' ' << buzz << ' ' << fizzbuzz << '\n';
}