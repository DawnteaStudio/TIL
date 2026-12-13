#include <iostream>
#include <string>

using namespace std;

int main() {
    string alarm, wake;
    cin >> alarm >> wake;

    if (wake > alarm) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}