#include <stdio.h>

int main() {
    int num1, num2;
    char operador;

 
    printf("Escolha a operação (+, -, *, /): ");
    scanf(" %c", &operador);

    printf("Digite o primeiro número: ");
    scanf("%d", &num1);

    printf("Digite o segundo número: ");
    scanf("%d", &num2);

  
    switch (operador) {
        case '+':
            printf("%d + %d = %d\n", num1, num2, num1 + num2);
            break;
        case '-':
            printf("%d - %d = %d\n", num1, num2, num1 - num2);
            break;
        case '*':
            printf("%d * %d = %d\n", num1, num2, num1 * num2);
            break;
        case '/':
            if (num2 != 0) {
                printf("%d / %d = %.2f\n", num1, num2, (float)num1 / num2);
            } else {
                printf("Erro: Divisão por zero não é permitida!\n");
            }
            break;
        default:
            printf("Operação inválida!\n");
    }

    return 0;
}
