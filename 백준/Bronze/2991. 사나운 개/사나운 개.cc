#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int a, b, c, d;
    cin >> a >> b >> c >> d;

    int arrival[3];
    for (int i = 0; i < 3; i++) {
        cin >> arrival[i];
    }

    for (int i = 0; i < 3; i++) {
        int time = arrival[i];
        int dogs = 0;

        int mod1 = time % (a + b);
        if (mod1 >= 1 && mod1 <= a) {
            dogs++;
        }

        int mod2 = time % (c + d);
        if (mod2 >= 1 && mod2 <= c) {
            dogs++;
        }

        cout << dogs << '\n';
    }
}