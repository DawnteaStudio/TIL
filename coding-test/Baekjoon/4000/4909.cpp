#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> scores(6);
    while (true) {
        int sum = 0;
        for (int i = 0; i < 6; ++i) {
            cin >> scores[i];
            sum += scores[i];
        }

        if (sum == 0) break;

        sort(scores.begin(), scores.end());
        int valid_sum = sum - scores[0] - scores[5];

        cout << valid_sum / 4.0 << '\n';
    }

}