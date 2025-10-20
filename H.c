#include <stdio.h>
#include <math.h>


double round_to_cent(double value) {
    return round(value * 100.0) / 100.0;
}

int main() {
    int num_refeicoes;
    double custo_total = 0.0;
    double preco_refeicao;

    if (scanf("%d", &num_refeicoes) != 1) {
        printf("NO\n");
        return 1;
    }

    if (num_refeicoes < 0) {
        printf("NO\n");
        return 1;
    }

    for (int i = 1; i <= num_refeicoes; i++) {
        if (i <= 50) {
            preco_refeicao = 2.49;
        } else if (i <= 100) {
            preco_refeicao = round_to_cent(2.49 * 0.95); 
        } else if (i <= 200) {
            preco_refeicao = round_to_cent(round_to_cent(2.49 * 0.95) * 0.93); 
        } else if (i <= 300) {
            preco_refeicao = round_to_cent(round_to_cent(round_to_cent(2.49 * 0.95) * 0.93) * 0.90);
        } else { 
            double preco_base_acima_300 = round_to_cent(round_to_cent(round_to_cent(2.49 * 0.95) * 0.93) * 0.90);
            preco_refeicao = round_to_cent(preco_base_acima_300 * 0.85); 
        }
        custo_total += preco_refeicao;
    }

    printf("%.2f\n", round_to_cent(custo_total));

    return 0;
}