#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#Continuação da atividade

void exercicio40() {
    // Soma de três variáveis (exercício repetido)
    int a, b, c;
    printf("Digite três números: ");
    scanf("%d %d %d", &a, &b, &c);
    printf("Soma: %d\n\n", a + b + c);
}

void exercicio41() {
    // Exercício 57 não está na lista, vou criar um genérico
    printf("Exercício 57: Calculadora de IMC\n");
    float peso, altura;
    printf("Digite peso (kg): ");
    scanf("%f", &peso);
    printf("Digite altura (m): ");
    scanf("%f", &altura);
    float imc = peso / (altura * altura);
    printf("IMC: %.2f\n\n", imc);
}

void exercicio42() {
    // Exercício 58 não está na lista, vou criar um genérico
    printf("Exercício 58: Verificador de número primo\n");
    int num, primo = 1;
    printf("Digite um número: ");
    scanf("%d", &num);
    
    if (num <= 1) {
        primo = 0;
    } else {
        for (int i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                primo = 0;
                break;
            }
        }
    }
    
    if (primo) printf("%d é primo!\n\n", num);
    else printf("%d não é primo!\n\n", num);
}

void exercicio43() {
    // Contagem regressiva
    int n;
    printf("Digite um número para contagem regressiva: ");
    scanf("%d", &n);
    for (int i = n; i >= 0; i--) {
        printf("%d ", i);
    }
    printf("\n\n");
}

void exercicio44() {
    // Tabuada
    int num;
    printf("Digite um número para ver a tabuada: ");
    scanf("%d", &num);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }
    printf("\n");
}

void exercicio45() {
    // Soma dos primeiros N números
    int n, soma = 0;
    printf("Digite um número N: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        soma += i;
    }
    printf("Soma dos primeiros %d números: %d\n\n", n, soma);
}

void exercicio46() {
    // Fatorial
    int n, fatorial = 1;
    printf("Digite um número para calcular o fatorial: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        fatorial *= i;
    }
    printf("Fatorial de %d: %d\n\n", n, fatorial);
}

void exercicio47() {
    // Fibonacci
    int n, a = 0, b = 1, c;
    printf("Digite quantos termos de Fibonacci: ");
    scanf("%d", &n);
    printf("Sequência: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n\n");
}

void exercicio48() {
    // Números pares até N
    int n;
    printf("Digite um número N: ");
    scanf("%d", &n);
    printf("Números pares até %d: ", n);
    for (int i = 0; i <= n; i += 2) {
        printf("%d ", i);
    }
    printf("\n\n");
}

void exercicio49() {
    // Média de N números
    int n;
    float soma = 0, num;
    printf("Quantos números? ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Digite número %d: ", i + 1);
        scanf("%f", &num);
        soma += num;
    }
    printf("Média: %.2f\n\n", soma / n);
}

void exercicio50() {
    // Maior e menor de N números
    int n;
    float num, maior, menor;
    printf("Quantos números? ");
    scanf("%d", &n);
    printf("Digite número 1: ");
    scanf("%f", &num);
    maior = menor = num;
    
    for (int i = 1; i < n; i++) {
        printf("Digite número %d: ", i + 1);
        scanf("%f", &num);
        if (num > maior) maior = num;
        if (num < menor) menor = num;
    }
    printf("Maior: %.2f\n", maior);
    printf("Menor: %.2f\n\n", menor);
}

void exercicio51() {
    // Conversor decimal para binário
    int decimal, binario[32], i = 0;
    printf("Digite número decimal: ");
    scanf("%d", &decimal);
    
    int temp = decimal;
    while (temp > 0) {
        binario[i] = temp % 2;
        temp = temp / 2;
        i++;
    }
    
    printf("Binário: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binario[j]);
    }
    printf("\n\n");
}

void exercicio52() {
    // Palíndromo
    char texto[100];
    int inicio, fim, palindromo = 1;
    printf("Digite uma palavra: ");
    scanf("%s", texto);
    
    fim = strlen(texto) - 1;
    inicio = 0;
    
    while (inicio < fim) {
        if (texto[inicio] != texto[fim]) {
            palindromo = 0;
            break;
        }
        inicio++;
        fim--;
    }
    
    if (palindromo) printf("'%s' é palíndromo!\n\n", texto);
    else printf("'%s' não é palíndromo!\n\n", texto);
}

void exercicio53() {
    // Soma de matrizes 2x2
    int A[2][2], B[2][2], C[2][2];
    
    printf("Matriz A:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }
    
    printf("Matriz B:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &B[i][j]);
        }
    }
    
    printf("Soma A + B:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void exercicio54() {
    // Contador de vogais
    char texto[100];
    int vogais = 0;
    printf("Digite um texto: ");
    scanf(" %[^\n]", texto);
    
    for (int i = 0; texto[i] != '\0'; i++) {
        char c = tolower(texto[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vogais++;
        }
    }
    printf("Número de vogais: %d\n\n", vogais);
}

void exercicio55() {
    // Ordenação de 3 números
    int a, b, c, temp;
    printf("Digite 3 números: ");
    scanf("%d %d %d", &a, &b, &c);
    
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    
    printf("Ordenados: %d %d %d\n\n", a, b, c);
}

void exercicio56() {
    // Calculadora de juros simples
    float principal, taxa, tempo, juros;
    printf("Principal: ");
    scanf("%f", &principal);
    printf("Taxa (%% ao ano): ");
    scanf("%f", &taxa);
    printf("Tempo (anos): ");
    scanf("%f", &tempo);
    
    juros = (principal * taxa * tempo) / 100;
    printf("Juros: R$ %.2f\n", juros);
    printf("Total: R$ %.2f\n\n", principal + juros);
}

void exercicio57() {
    // Verificador de número perfeito
    int num, soma = 0;
    printf("Digite um número: ");
    scanf("%d", &num);
    
    for (int i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            soma += i;
        }
    }
    
    if (soma == num) printf("%d é número perfeito!\n\n", num);
    else printf("%d não é número perfeito!\n\n", num);
}

void exercicio58() {
    // Conversor de temperatura completo
    float temp;
    int opcao;
    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Fahrenheit para Celsius\n");
    printf("3 - Celsius para Kelvin\n");
    printf("Escolha: ");
    scanf("%d", &opcao);
    
    printf("Digite a temperatura: ");
    scanf("%f", &temp);
    
    switch (opcao) {
        case 1:
            printf("%.2f°C = %.2f°F\n\n", temp, (temp * 9/5) + 32);
            break;
        case 2:
            printf("%.2f°F = %.2f°C\n\n", temp, (temp - 32) * 5/9);
            break;
        case 3:
            printf("%.2f°C = %.2fK\n\n", temp, temp + 273.15);
            break;
        default:
            printf("Opção inválida!\n\n");
    }
}

void exercicio59() {
    // Calculadora de média ponderada
    float n1, n2, n3, p1, p2, p3, media;
    printf("Nota 1: ");
    scanf("%f", &n1);
    printf("Peso 1: ");
    scanf("%f", &p1);
    printf("Nota 2: ");
    scanf("%f", &n2);
    printf("Peso 2: ");
    scanf("%f", &p2);
    printf("Nota 3: ");
    scanf("%f", &n3);
    printf("Peso 3: ");
    scanf("%f", &p3);
    
    media = (n1 * p1 + n2 * p2 + n3 * p3) / (p1 + p2 + p3);
    printf("Média ponderada: %.2f\n\n", media);
}

void exercicio59a() {
    // Gerador de sequência de números
    int inicio, fim;
    printf("Início: ");
    scanf("%d", &inicio);
    printf("Fim: ");
    scanf("%d", &fim);
    printf("Sequência: ");
    for (int i = inicio; i <= fim; i++) {
        printf("%d ", i);
    }
    printf("\n\n");
}

void exercicio59b() {
    // Calculadora de volume da esfera
    float raio;
    printf("Raio da esfera: ");
    scanf("%f", &raio);
    float volume = (4.0/3.0) * M_PI * pow(raio, 3);
    printf("Volume: %.2f\n\n", volume);
}

int main() {
    // Chamando todas as funções dos exercícios adicionais
    exercicio40();
    exercicio57();
    exercicio58();
    exercicio60();
    exercicio61();
    exercicio62();
    exercicio63();
    exercicio64();
    exercicio65();
    exercicio66();
    exercicio67();
    exercicio68();
    exercicio69();
    exercicio70();
    exercicio71();
    exercicio72();
    exercicio73();
    exercicio74();
    exercicio75();
    exercicio76();
    exercicio77();
    exercicio78();
    
    return 0;
}