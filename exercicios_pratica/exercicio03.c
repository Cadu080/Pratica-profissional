#include <stdio.h>

int main() {
    float num1, num2;

    // Entrada de dados
    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);
    
    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    printf("\n--- RESULTADOS ---\n");

    // 1. Soma
    printf("* Soma: %.2f + %.2f = %.2f\n", num1, num2, num1 + num2);

    // 2. Subtração
    printf("* Subtracao: %.2f - %.2f = %.2f\n", num1, num2, num1 - num2);

    // 3. Multiplicação
    printf("* Multiplicacao: %.2f * %.2f = %.2f\n", num1, num2, num1 * num2);

    // Divisão 
    printf("* Divisao: %.2f / %.2f = %.2f\n", num1, num2, num1 / num2);
    
    return 0;
}
