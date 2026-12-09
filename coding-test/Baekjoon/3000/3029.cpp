#include <iostream>
#include <cstdio>

using namespace std;

int main() {
    int h1, m1, s1;
    int h2, m2, s2;

    scanf("%d:%d:%d", &h1, &m1, &s1);
    scanf("%d:%d:%d", &h2, &m2, &s2);

    int start = h1 * 3600 + m1 * 60 + s1;
    int target = h2 * 3600 + m2 * 60 + s2;

    int diff = target - start;

    if (diff <= 0) {
        diff += 24 * 3600;
    }

    int h = diff / 3600;
    int m = (diff % 3600) / 60;
    int s = diff % 60;

    printf("%02d:%02d:%02d\n", h, m, s);
}