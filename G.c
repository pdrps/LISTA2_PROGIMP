#include <stdio.h>
#include <math.h>

int main() {
    char sexo;
    double peso, altura_cm, imc;
    double altura_m;
    
    if (scanf("%c %lf %lf", &sexo, &peso, &altura_cm) != 3) {
        printf("NO\n");
        return 1;
    }

    altura_m = altura_cm / 100.0;

    if (altura_m == 0) {
        printf("NO\n");
        return 1;
    }
    imc = peso / (altura_m * altura_m);

    if (sexo == 'M') { 
        if (imc >= 32.4) {
            printf("%.3f YES\n", imc);
        } else {
            printf("%.3f NO\n", imc);
        }
    } else if (sexo == 'H') { 
        if (imc >= 31.2) {
            printf("%.3f YES\n", imc);
        } else {
            printf("%.3f NO\n", imc);
        }
    } else {
        printf("NO\n");
        return 1;
    }

    return 0;
}