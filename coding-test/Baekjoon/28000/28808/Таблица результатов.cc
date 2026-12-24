#include <iostream>
#include <string>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    cin >> n >> m;

    int solved = 0;
    for (int i = 0; i < n; i++) {
        string row;
        cin >> row;
                if (row.find('+') != string::npos) {
            solved++;
        }
    }

    cout << solved << '\n';
}