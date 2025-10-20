#include <stdio.h>
#include <math.h>

int main() {
    int a, b, c;
    double nota_final;
    int resultado;

    if (scanf("%d", &a) != 1) return 0;
    if (scanf("%d", &b) != 1) return 0;
    if (scanf("%d", &c) != 1) return 0;

    
    if (a < 0 || a > 20 || b < 0 || b > 20 || c < 0 || c > 20) {
        printf("NO\n");
        return 0;
    }

   
    nota_final = a * 0.5 + b * 0.3 + c * 0.2;

    resultado = (int) round(nota_final);

    
    if (resultado < 0 || resultado > 20) {
        printf("NO\n");
    } else {
        printf("%d\n", resultado);
    }

    return 0;
}
