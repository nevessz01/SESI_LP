#include <stdio.h>

int main() {

    float idade;
    
    printf("Digite a sua idade: ");
    scanf("%f", &idade);

    if (idade <= 12){ 
        printf("CRIANÇA\n");
    } else if (idade >= 13 && idade <= 17){
        printf("ADOLESCENTE\n");
    } else if (idade >= 18 && idade <= 59){
        printf("ADULTO\n");
    } else if (idade >= 60){
        printf("IDOSO\n");
    }

    return 0;
}