#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b;
    char op;

    // Lê a expressão no formato: inteiro operador inteiro
    if (scanf("%d %c %d", &a, &op, &b) != 3) {
        printf("NO\n");
        return 0;
    }

    switch (op) {
        case '+':
            printf("%d\n", a + b);
            break;
        case '-':
            printf("%d\n", a - b);
            break;
        case '*':
            printf("%d\n", a * b);
            break;
        case '/':
            if (b == 0) {
                printf("NO\n");
            } else {
                printf("%d\n", a / b);
            }
            break;
        default:
            printf("NO\n");
    }

    return 0;
}
