#include <stdio.h>
#include <math.h>

int main() {
    double mensalidade_bruta;
    int anos_fidelidade, anos_sem_incidente, idade_cliente;

    scanf("%lf %d %d %d", &mensalidade_bruta, &anos_fidelidade, &anos_sem_incidente, &idade_cliente);

    double desconto_fidelidade = (anos_fidelidade / 5) * 0.01;
    double desconto_sem_incidente = (anos_sem_incidente / 5) * 0.01;

    int decadas = (int)ceil((double)idade_cliente / 10.0);
    double penalidade = decadas * 0.05;

    double valor_final = mensalidade_bruta * (1.0 - desconto_fidelidade - desconto_sem_incidente + penalidade);

    valor_final = round(valor_final * 100.0) / 100.0;

    printf("%.2f\n", valor_final);

    return 0;
}