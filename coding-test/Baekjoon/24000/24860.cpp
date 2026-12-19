#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long v_k, j_k;
    long long v_l, j_l;
    long long v_h, d_h, j_h;

    cin >> v_k >> j_k;
    cin >> v_l >> j_l;
    cin >> v_h >> d_h >> j_h;

    long long light = (v_k * j_k) + (v_l * j_l);
    long long heavy = v_h * d_h * j_h;

    cout << light * heavy << '\n';
}