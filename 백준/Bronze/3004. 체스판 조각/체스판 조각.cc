#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    int row = n / 2;
    int col = n - row;

    cout << (row + 1) * (col + 1) << '\n';
}