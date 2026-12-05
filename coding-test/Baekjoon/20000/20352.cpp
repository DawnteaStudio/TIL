#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long double a;
    if (cin >> a) {
        const long double PI = acos(-1.0L);
        long double perimeter = 2.0L * sqrt(a * PI);
        
        cout << fixed << setprecision(10) << perimeter << "\n";
    }

    return 0;
}