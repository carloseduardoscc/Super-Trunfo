#include <stdio.h>
#include <string.h>

int main(){

    //Registrando carta 1

    //Declarando variáveis
    char letraCidade1;
    char codigoCidade1[50];
    char nomeCidade1[50];
    int populacaoCidade1;
    float areaCidade1;
    float pibCidade1;
    int nPontosTuristicosCidade1;

    //Pedindo dados da carta ao usuário
    printf("--- INSIRA OS DADOS DA CIDADE DA CARTA 1 ---\n\n");

    printf("Digite a letra de 'A' ate 'H' representando a carta: ");
    scanf("%c", &letraCidade1);
    getchar();

    printf("Digite a letra do estado seguido de um numero de 01 a 04: ");
    scanf("%s", &codigoCidade1);
    getchar();

    printf("Digite o nome da cidade: ");
    fgets(nomeCidade1, 50, stdin);
    nomeCidade1[strcspn(nomeCidade1, "\n")] = 0;

    printf("Digite a populacao da cidade: ");
    scanf("%d", &populacaoCidade1);
    getchar();

    printf("Digite a area da cidade: ");
    scanf("%f", &areaCidade1);
    getchar();

    printf("Digite o PIB da cidade: ");
    scanf("%f", &pibCidade1);
    getchar();

    printf("Digite o numero de pontos turisticos presentes na cidade: ");
    scanf("%d", &nPontosTuristicosCidade1);
    getchar();

    //Registrando carta 2

    //Declarando variáveis
    char letraCidade2;
    char codigoCidade2[50];
    char nomeCidade2[50];
    int populacaoCidade2;
    float areaCidade2;
    float pibCidade2;
    int nPontosTuristicosCidade2;

    //Pedindo dados da carta ao usuário
    printf("--- INSIRA OS DADOS DA CIDADE DA CARTA 2 ---\n\n");

    printf("Digite a letra de 'A' ate 'H' representando a carta: ");
    scanf("%c", &letraCidade2);
    getchar();

    printf("Digite a letra do estado seguido de um numero de 01 a 04: ");
    scanf("%s", &codigoCidade2);
    getchar();

    printf("Digite o nome da cidade: ");
    fgets(nomeCidade2, sizeof(nomeCidade2), stdin);
    nomeCidade2[strcspn(nomeCidade2, "\n")] = 0;

    printf("Digite a populacao da cidade: ");
    scanf("%d", &populacaoCidade2);
    getchar();

    printf("Digite a area da cidade: ");
    scanf("%f", &areaCidade2);
    getchar();

    printf("Digite o PIB da cidade: ");
    scanf("%f", &pibCidade2);
    getchar();

    printf("Digite o numero de pontos turisticos presentes na cidade: ");
    scanf("%d", &nPontosTuristicosCidade2);
    getchar();

    //Exibindo dados das cartas no terminal
    printf("Carta 1:\nEstado: %c\nCodigo: %s\nNome da cidade: %s\nPopulacao: %d\nArea: %.2f km²\nPIB: %.2f bilhões de reais\nNumero de pontos turisticos: %d",letraCidade1, codigoCidade1, nomeCidade1, populacaoCidade1, areaCidade1, pibCidade1, nPontosTuristicosCidade1);
    printf("\n\n");
    printf("Carta 2:\nEstado: %c\nCodigo: %s\nNome da cidade: %s\nPopulacao: %d\nArea: %.2f km²\nPIB: %.2f bilhões de reais\nNumero de pontos turisticos: %d",letraCidade2, codigoCidade2, nomeCidade2, populacaoCidade2, areaCidade2, pibCidade2, nPontosTuristicosCidade2);

    return 0;
}