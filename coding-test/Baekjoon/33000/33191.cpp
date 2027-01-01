#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int b, watermelon, pomegranates, nuts;
    cin >> b >> watermelon >> pomegranates >> nuts;

    if (b >= watermelon) {
        cout << "Watermelon\n";
    } else if (b >= pomegranates) {
        cout << "Pomegranates\n";
    } else if (b >= nuts) {
        cout << "Nuts\n";
    } else {
        cout << "Nothing\n";
    }

    return 0;
}