//incluir a biblioteca stdio.h, permite o uso de entrada
//e saída de valores como o print
#include <stdio.h>
//inclui a biblioteca stdlib.h, permite o uso de funções
#include <stdlib.h>

//inicio da funcao. onde o programa começa a ser executado
int main() {
    float num1 = 100.45;
    int num2 = 200;

    //printar os numero das variaveis
    printf("O valor do num1 é: %.2f\n", num1);
    printf("O valor do num2 é: %d\n", num2);
    return 0;
}