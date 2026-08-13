#include <stdio.h>

int main() {
    float a, b;
    char op;

    printf("Digite o primeiro numero: ");
    scanf("%f", &a);

    printf("Digite a operacao (+ - * /): ");
    scanf(" %c", &op);

    printf("Digite o segundo numero: ");
    scanf("%f", &b);

    if (op == '+')
        printf("Resultado: %.2f", a + b);

    else if (op == '-')
        printf("Resultado: %.2f", a - b);

    else if (op == '*')
        printf("Resultado: %.2f", a * b);

    else if (op == '/') {
        if (b != 0)
            printf("Resultado: %.2f", a / b);
        else
            printf("Erro: divisao por zero!");
    }

    else
        printf("Operacao invalida!");

    return 0;
}
