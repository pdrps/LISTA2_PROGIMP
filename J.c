#include <stdio.h>
#include <string.h>

int char_to_int_grade(char grade) {
    switch (grade) {
        case 'A': return 5;
        case 'B': return 4;
        case 'C': return 3;
        case 'D': return 2;
        case 'E': return 1;
        default: return 0; 
    }
}

int main() {
    char c1_char, c2_char, c3_char;
    int nota_global;
    int c1, c2, c3;

   
    if (scanf("%c\n%c\n%c\n%d", &c1_char, &c2_char, &c3_char, &nota_global) != 4) {
        printf("NO\n");
        return 1;
    }
   
    c1 = char_to_int_grade(c1_char);
    c2 = char_to_int_grade(c2_char);
    c3 = char_to_int_grade(c3_char);

    if (c1 == 0 || c2 == 0 || c3 == 0 || nota_global < 0 || nota_global > 20) {
        printf("NO\n");
        return 1;
    }

    int countA = 0, countB = 0, countC = 0, countD = 0, countE = 0;
    if (c1 == 5) countA++; else if (c1 == 4) countB++; else if (c1 == 3) countC++; else if (c1 == 2) countD++; else countE++;
    if (c2 == 5) countA++; else if (c2 == 4) countB++; else if (c2 == 3) countC++; else if (c2 == 2) countD++; else countE++;
    if (c3 == 5) countA++; else if (c3 == 4) countB++; else if (c3 == 3) countC++; else if (c3 == 2) countD++; else countE++;

    int compatible = 0;

    if (nota_global == 20) {
        if (countA == 3) compatible = 1;
    } else if (nota_global == 19) {
        if (countB == 1 && countA == 2) compatible = 1;
    } else if (nota_global >= 17 && nota_global <= 18) {
        if ((countB == 2 && countA == 1) || (countB == 3)) compatible = 1;
    } else if (nota_global >= 14 && nota_global <= 16) {
        if (countC >= 1 && (countA + countB + countC == 3)) compatible = 1;
    } else if (nota_global >= 10 && nota_global <= 13) {
        if (countD >= 1 && countE == 0) compatible = 1;
    } else if (nota_global >= 0 && nota_global <= 9) {
        if (countE >= 1) compatible = 1;
    }

    if (compatible) {
        printf("OK\n");
    } else {
        printf("NOT OK\n");
    }

    return 0;
}