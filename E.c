#include <stdio.h>

int main() {
    int control, a, b, c;
    scanf("%d %d %d %d", &control, &a, &b, &c);

    if (control >= 0) {
        if (a > b) { int temp = a; a = b; b = temp; }
        if (a > c) { int temp = a; a = c; c = temp; }
        if (b > c) { int temp = b; b = c; c = temp; }
    } else {
        if (a < b) { int temp = a; a = b; b = temp; }
        if (a < c) { int temp = a; a = c; c = temp; }
        if (b < c) { int temp = b; b = c; c = temp; }
    }

    printf("%d %d %d\n", a, b, c);

    return 0;
}
