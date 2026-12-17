#include <iostream>
#include <string>
#include <unordered_set>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    const unordered_set<string> pledges = {
        "Never gonna give you up",
        "Never gonna let you down",
        "Never gonna run around and desert you",
        "Never gonna make you cry",
        "Never gonna say goodbye",
        "Never gonna tell a lie and hurt you",
        "Never gonna stop"
    };

    int n;
    if (!(cin >> n)) return 0;

    string line;
    getline(cin, line);

    bool changed = false;
    for (int i = 0; i < n; ++i) {
        getline(cin, line);
        if (pledges.find(line) == pledges.end()) {
            changed = true;
        }
    }

    cout << (changed ? "Yes" : "No") << '\n';
}