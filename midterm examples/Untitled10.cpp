#include <stdio.h>

int g = 5;

int f(int x, int arr[]) {
    static int s = 1;
    int g = 10;
    x += 2;
    arr[0] += s;
    s += 2;
    return x + g + s;
}

int main() {
    int a = 3;
    int d[2] = {10, 20};

    int r1 = f(a, d);
    printf("%d %d %d %d\n", r1, a, d[0], g);

    int r2 = f(a, d);
    printf("%d %d %d %d\n", r2, a, d[0], g);
    return 0;
}
