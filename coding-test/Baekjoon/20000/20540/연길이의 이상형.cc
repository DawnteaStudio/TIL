#include <iostream>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string mbti;
    cin >> mbti;

    for (char c : mbti) {
        if (c == 'E') cout << 'I';
        else if (c == 'I') cout << 'E';
        else if (c == 'S') cout << 'N';
        else if (c == 'N') cout << 'S';
        else if (c == 'T') cout << 'F';
        else if (c == 'F') cout << 'T';
        else if (c == 'J') cout << 'P';
        else if (c == 'P') cout << 'J';
    }
    cout << '\n';
}