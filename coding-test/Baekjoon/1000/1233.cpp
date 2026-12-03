#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int s1, s2, s3;
    cin >> s1 >> s2 >> s3;

    vector<int> count(81, 0);

    for (int i = 1; i <= s1; ++i) {
        for (int j = 1; j <= s2; ++j) {
            for (int k = 1; k <= s3; ++k) {
                count[i + j + k]++;
            }
        }
    }

    int max_freq = 0;
    int answer = 0;

    for (int sum = 3; sum <= s1 + s2 + s3; ++sum) {
        if (count[sum] > max_freq) {
            max_freq = count[sum];
            answer = sum;
        }
    }

    cout << answer << '\n';

}