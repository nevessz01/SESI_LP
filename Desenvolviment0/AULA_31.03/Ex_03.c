#include <stdio.h>

int main() {
    int num1, num2;

    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &num1, &num2);

    if (num1 > num2) {
        printf("O maior numero é: %d\n", num1);
    } else if (num2 > num1) {
        printf("O maior numero é: %d\n", num2);
    } else {
        printf("Os numeros são iguais.\n");
    }

    return 0;
}