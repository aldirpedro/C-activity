#ALDIR PEDRO 🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍🐱‍🏍

#um programa que calcule a raiz quadrada de um número e exiba o

#include <stdio.h>

double raiz_quadrada(double n) {
    double x = n, y = 1, e = 0.000001; // Precisão
    if (n < 0) return -1; // Indica erro
    while (x - y > e) {
        x = (x + y) / 2;
        y = n / x;
    }
    return x;
}

#um programa que faz a raiz quadrada de um número
int main() {
    double numero;
    printf("Digite um número: ");
    scanf("%lf", &numero);

    if (numero < 0)
        printf("Não é possível calcular a raiz quadrada de um número negativo.\n");
    else
        printf("A raiz quadrada de %.2lf é %.2lf\n", numero, raiz_quadrada(numero));

    return 0;
}

#um programa que faz o dobro de dois valores

int main() {
    double numero, dobro;

    printf("Digite um numero: ");
    scanf("%lf", &numero);

    dobro = numero * 2;

    printf("O dobro de %.2lf e %.2lf\n", numero, dobro);

    return 0;
}

#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>


    // 4. Conversão segundos para horas, minutos e segundos
    int segundos;
    printf("Digite segundos: ");
    scanf("%d", &segundos);
    int h = segundos / 3600;
    int m = (segundos % 3600) / 60;
    int s = segundos % 60;
    printf("%02d:%02d:%02d\n\n", h, m, s);

    // 5. Área do triângulo
    float base, altura;
    printf("Digite base e altura: ");
    scanf("%f %f", &base, &altura);
    printf("Área triângulo: %.2f\n\n", (base * altura)/2);

    // 6. Troca de valores
    int x = 10, y = 45, temp;
    temp = x;
    x = y;
    y = temp;
    printf("X = %d, Y = %d\n\n", x, y);

    // 7. Número aleatório
    srand(time(NULL));
    printf("Número aleatório: %d\n\n", rand());

    // 8. Quilômetros para milhas
    float km;
    printf("Digite km: ");
    scanf("%f", &km);
    printf("Milhas: %.2f\n\n", km * 0.621371);

    // 9. Celsius para Fahrenheit
    float celsius;
    printf("Digite Celsius: ");
    scanf("%f", &celsius);
    printf("Fahrenheit: %.2f\n\n", (celsius * 9/5) + 32);

    // 10. Tempo de viagem
    float distancia, velocidade;
    printf("Digite distância (km) e velocidade (km/h): ");
    scanf("%f %f", &distancia, &velocidade);
    printf("Tempo de viagem: %.2f horas\n\n", distancia/velocidade);

    // 11. Redução tempo de vida fumante
    int cigarros_por_dia, anos;
    printf("Cigarros por dia: ");
    scanf("%d", &cigarros_por_dia);
    printf("Anos fumando: ");
    scanf("%d", &anos);
    int total_cigarros = cigarros_por_dia * anos * 365;
    int minutos_perdidos = total_cigarros * 10;
    float dias_perdidos = minutos_perdidos / (24 * 60.0);
    printf("Dias de vida perdidos: %.2f\n\n", dias_perdidos);

    // 12. Aumento salarial
    float salario, percentual;
    printf("Salário atual: ");
    scanf("%f", &salario);
    printf("Percentual de aumento: ");
    scanf("%f", &percentual);
    float aumento = salario * (percentual/100);
    printf("Aumento: R$ %.2f\n", aumento);
    printf("Novo salário: R$ %.2f\n\n", salario + aumento);

    // 13. Conversão horas para dias
    int horas;
    printf("Digite horas: ");
    scanf("%d", &horas);
    printf("%d dias e %d horas\n\n", horas/24, horas%24);

    // 14. Média de três notas
    float n1, n2, n3;
    printf("Digite 3 notas: ");
    scanf("%f %f %f", &n1, &n2, &n3);
    printf("Média: %.2f\n\n", (n1+n2+n3)/3);

    // 15. Operações básicas
    int num1, num2;
    printf("Digite dois números: ");
    scanf("%d %d", &num1, &num2);
    printf("Soma: %d\n", num1+num2);
    printf("Subtração: %d\n", num1-num2);
    printf("Produto: %d\n\n", num1*num2);

    // 16. Operações avançadas
    printf("Divisão inteira: %d\n", num1/num2);
    printf("Resto: %d\n", num1%num2);
    printf("Potência: %.2f\n\n", pow(num1, num2));

    // 17. Seno, Cosseno e Tangente
    float angulo;
    printf("Ângulo em graus: ");
    scanf("%f", &angulo);
    float rad = angulo * M_PI / 180.0;
    printf("Seno: %.2f\n", sin(rad));
    printf("Cosseno: %.2f\n", cos(rad));
    printf("Tangente: %.2f\n\n", tan(rad));

    // 18. Salário mensal
    float horas_trabalhadas, valor_hora;
    printf("Horas trabalhadas: ");
    scanf("%f", &horas_trabalhadas);
    printf("Valor da hora: ");
    scanf("%f", &valor_hora);
    printf("Salário: R$ %.2f\n\n", horas_trabalhadas * valor_hora);

    // 19. Modo noturno
    char modo;
    printf("Ativar modo noturno? (s/n): ");
    scanf(" %c", &modo);
    if(modo == 's') printf("Modo noturno ativado!\n\n");
    else printf("Modo noturno desativado!\n\n");

    // 20. Área e perímetro do quadrado
    float lado;
    printf("Lado do quadrado: ");
    scanf("%f", &lado);
    printf("Área: %.2f\n", lado*lado);
    printf("Perímetro: %.2f\n\n", 4*lado);

    // 21. Área e perímetro da circunferência
    float raio;
    printf("Raio da circunferência: ");
    scanf("%f", &raio);
    printf("Área: %.2f\n", M_PI * raio * raio);
    printf("Perímetro: %.2f\n\n", 2 * M_PI * raio);

    // 22. Perímetro do triângulo
    float l1, l2, l3;
    printf("Digite os 3 lados do triângulo: ");
    scanf("%f %f %f", &l1, &l2, &l3);
    printf("Perímetro: %.2f\n\n", l1+l2+l3);

    // 23. Sucessor de um número
    int numero;
    printf("Digite um número: ");
    scanf("%d", &numero);
    printf("Sucessor: %d\n\n", numero+1);

    // 24. Expressão 2a x 3b
    int a24 = 3, b24 = 5;
    printf("Resultado: %d\n\n", 2*a24 * 3*b24);

    // 25. Soma de três variáveis
    int v1, v2, v3;
    printf("Digite 3 números: ");
    scanf("%d %d %d", &v1, &v2, &v3);
    printf("Soma: %d\n\n", v1+v2+v3);

    // 26. Cálculo de desconto
    float preco, desconto;
    printf("Preço: ");
    scanf("%f", &preco);
    printf("Desconto (%%): ");
    scanf("%f", &desconto);
    float valor_desconto = preco * (desconto/100);
    printf("Desconto: R$ %.2f\n", valor_desconto);
    printf("Preço final: R$ %.2f\n\n", preco - valor_desconto);

    // 27. Cálculo aluguel de carro
    float km_rodados;
    int dias_aluguel;
    printf("Km percorridos: ");
    scanf("%f", &km_rodados);
    printf("Dias de aluguel: ");
    scanf("%d", &dias_aluguel);
    float total = (dias_aluguel * 60.0) + (km_rodados * 0.15);
    printf("Total: R$ %.2f\n\n", total);

    // 28. Maior entre dois números
    int n28a, n28b;
    printf("Digite dois números: ");
    scanf("%d %d", &n28a, &n28b);
    if(n28a > n28b) printf("Maior: %d\n\n", n28a);
    else if(n28b > n28a) printf("Maior: %d\n\n", n28b);
    else printf("Números iguais\n\n");

    // 29. Operações com dois números
    int n29a, n29b;
    printf("Digite dois números: ");
    scanf("%d %d", &n29a, &n29b);
    printf("Soma: %d\n", n29a+n29b);
    printf("Subtração: %d\n", n29a-n29b);
    printf("Produto: %d\n", n29a*n29b);
    printf("Quociente: %d\n", n29a/n29b);
    printf("Resto: %d\n\n", n29a%n29b);

    // 30. Positivo/Negativo/Zero
    int n30;
    printf("Digite um número: ");
    scanf("%d", &n30);
    if(n30 > 0) printf("Positivo\n\n");
    else if(n30 < 0) printf("Negativo\n\n");
    else printf("Zero\n\n");

    // 31. Maior entre três números
    int n31a, n31b, n31c;
    printf("Digite três números: ");
    scanf("%d %d %d", &n31a, &n31b, &n31c);
    int maior = n31a;
    if(n31b > maior) maior = n31b;
    if(n31c > maior) maior = n31c;
    printf("Maior: %d\n\n", maior);

    // 32. Par ou Ímpar
    int n32;
    printf("Digite um número: ");
    scanf("%d", &n32);
    if(n32 % 2 == 0) printf("Par\n\n");
    else printf("Ímpar\n\n");

    // 33. Classificação por idade
    int idade;
    printf("Digite a idade: ");
    scanf("%d", &idade);
    if(idade < 12) printf("Criança\n\n");
    else if(idade <= 17) printf("Adolescente\n\n");
    else if(idade <= 64) printf("Adulto\n\n");
    else printf("Idoso\n\n");

    // 34. Aprovado/Reprovado
    float nota;
    printf("Digite a nota: ");
    scanf("%f", &nota);
    if(nota >= 10) printf("Aprovado\n\n");
    else printf("Reprovado\n\n");

    // 35. Dia da semana
    int dia;
    printf("Digite um número (1-7): ");
    scanf("%d", &dia);
    switch(dia) {
        case 1: printf("Segunda\n\n"); break;
        case 2: printf("Terça\n\n"); break;
        case 3: printf("Quarta\n\n"); break;
        case 4: printf("Quinta\n\n"); break;
        case 5: printf("Sexta\n\n"); break;
        case 6: printf("Sábado\n\n"); break;
        case 7: printf("Domingo\n\n"); break;
        default: printf("Dia inválido!\n\n");
    }

    // 36. Calculadora com switch
    char operador;
    int num36a, num36b;
    printf("Digite dois números e um operador (+, -, *, /): ");
    scanf("%d %d %c", &num36a, &num36b, &operador);
    switch(operador) {
        case '+': printf("Resultado: %d\n\n", num36a+num36b); break;
        case '-': printf("Resultado: %d\n\n", num36a-num36b); break;
        case '*': printf("Resultado: %d\n\n", num36a*num36b); break;
        case '/': 
            if(num36b != 0) printf("Resultado: %d\n\n", num36a/num36b);
            else printf("Divisão por zero!\n\n");
            break;
        default: printf("Operador inválido!\n\n");
    }

    // 37. Ano bissexto
    int ano;
    printf("Digite um ano: ");
    scanf("%d", &ano);
    if((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0))
        printf("Bissexto\n\n");
    else
        printf("Não bissexto\n\n");

    // 38. Conceito por nota
    float nota38;
    printf("Digite a nota (0-20): ");
    scanf("%f", &nota38);
    if(nota38 >= 16) printf("Excelente\n\n");
    else if(nota38 >= 13) printf("Bom\n\n");
    else if(nota38 >= 10) printf("Suficiente\n\n");
    else printf("Insuficiente\n\n");

    // 39. Menu de áreas
    int opcao;
    do {
        printf("1 - Área do círculo\n");
        printf("2 - Área do quadrado\n");
        printf("3 - Área do triângulo\n");
        printf("4 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                printf("Raio: ");
                scanf("%f", &raio);
                printf("Área: %.2f\n\n", M_PI * raio * raio);
                break;
            case 2:
                printf("Lado: ");
                scanf("%f", &lado);
                printf("Área: %.2f\n\n", lado * lado);
                break;
            case 3:
                printf("Base e altura: ");
                scanf("%f %f", &base, &altura);
                printf("Área: %.2f\n\n", (base * altura)/2);
                break;
            case 4:
                printf("Saindo...\n\n");
                break;
            default:
                printf("Opção inválida!\n\n");
        }
    } while(opcao != 4);

    return 0;
}