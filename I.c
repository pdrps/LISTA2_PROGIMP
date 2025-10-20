#include <stdio.h>
#include <math.h>

int round_to_nearest_int(double value) {
    return (int)round(value);
}

int main() {
    int a, b, c;
    double d_double;
    int d_int;
    int nota_final;

   
    if (scanf("%d\n%d\n%d", &a, &b, &c) != 3) {
        printf("NO\n");
        return 1;
    }

    if (a < 0 || a > 20 || b < 0 || b > 20 || c < 0 || c > 20) {
        printf("NO\n");
        return 1;
    }
    d_double = (a * 0.4) + (b * 0.6);
    d_int = round_to_nearest_int(d_double);
 
    if (d_int >= 10) {

        nota_final = (d_int > c) ? d_int : c;
    } else {
    
        nota_final = c;
    }
    printf("%d\n", nota_final);
    return 0;
}