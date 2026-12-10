#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;

    double x, y;
    cin >> x >> y;

    const double diag_factor = 1.0 / sqrt(2.0);

    for (int i = 1; i < n; ++i) {
        string dir;
        double d;
        cin >> dir >> d;

        if (dir == "N") {
            y += d;
        } else if (dir == "S") {
            y -= d;
        } else if (dir == "E") {
            x += d;
        } else if (dir == "W") {
            x -= d;
        } else if (dir == "NE") {
            x += d * diag_factor;
            y += d * diag_factor;
        } else if (dir == "NW") {
            x -= d * diag_factor;
            y += d * diag_factor;
        } else if (dir == "SE") {
            x += d * diag_factor;
            y -= d * diag_factor;
        } else if (dir == "SW") {
            x -= d * diag_factor;
            y -= d * diag_factor;
        }
    }

    cout << fixed << setprecision(8) << x << " " << y << "\n";
}