#include <stdio.h>

int main(void) {
    // Operadores aritméticos''
    int a = 10;
    int b = 3;

    int soma = a + b;          // + soma os valores
    int subtracao = a - b;     // - subtrai b de a
    int produto = a * b;       // * multiplica a por b
    int divisao = a / b;       // / divide a por b (divisão inteira)
    int resto = a % b;         // % resto da divisão inteira

    printf("Aritméticos:\n");
    printf("%d + %d = %d\n", a, b, soma);
    printf("%d - %d = %d\n", a, b, subtracao);
    printf("%d * %d = %d\n", a, b, produto);
    printf("%d / %d = %d\n", a, b, divisao);
    printf("%d %% %d = %d\n\n", a, b, resto);

    // Operadores relacionais
    int x = 5;
    int y = 8;

    printf("Relacionais:\n");
    printf("%d == %d -> %d\n", x, y, x == y); // igual
    printf("%d != %d -> %d\n", x, y, x != y); // diferente
    printf("%d > %d -> %d\n", x, y, x > y);   // maior que
    printf("%d < %d -> %d\n", x, y, x < y);   // menor que
    printf("%d >= %d -> %d\n", x, y, x >= y); // maior ou igual
    printf("%d <= %d -> %d\n\n", x, y, x <= y); // menor ou igual

    // Operadores lógicos
    int idade = 20;
    int possuiCarteira = 1; // 1 = verdadeiro, 0 = falso

    printf("Lógicos:\n");
    if (idade >= 18 && possuiCarteira) { // && verifica duas condições juntas
        printf("Pode dirigir.\n");
    } else {
        printf("Não pode dirigir.\n");
    }

    int c = 10;
    int d = 4;

    if (c > 5 || d < 0) { // || é verdadeiro se qualquer condição for verdadeira
        printf("Uma das condições é verdadeira.\n");
    }

    if (!possuiCarteira) { // ! nega o valor lógico
        printf("Não possui carteira.\n");
    }

    printf("\nExemplos práticos:\n");

    // Exemplo: média e decisão
    int nota1 = 7;
    int nota2 = 9;
    int media = (nota1 + nota2) / 2; // soma e divisão inteira
    printf("Média: %d\n", media);
    if (media >= 7) {
        printf("Aprovado\n");
    } else {
        printf("Reprovado\n");
    }

    // Exemplo: par ou ímpar usando % e ==
    int numero = 13;
    if (numero % 2 == 0) {
        printf("%d é par\n", numero);
    } else {
        printf("%d é ímpar\n", numero);
    }

    // Exemplo: intervalo usando &&
    int valor = 15;
    if (valor >= 10 && valor <= 20) {
        printf("%d está entre 10 e 20\n", valor);
    } else {
        printf("%d está fora do intervalo\n", valor);
    }

    return 0;
}
