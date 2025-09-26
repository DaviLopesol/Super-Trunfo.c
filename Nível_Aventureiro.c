#include <stdio.h>
int main(){

    printf("Super Trunfo:\n");

    char estado[20];
    char nomecapital[20];
    int populacao;
    float areakm2;
    float pib;
    int pontosturisticos;
    char codigocarta[10];
    float densidade;
    float pibpercapita;

    // Inserindo informações da carta 1
    populacao = 9233656;
    areakm2 = 148920.0;
    pib = 1000000.0;

    densidade = populacao / areakm2;
    pibpercapita = pib / populacao;

    printf("Carta 1:\n");
    printf("Nome do Estado: Ceará\n");
    printf("Nome da Capital: Fortaleza\n");
    printf("População: %d\n", populacao);
    printf("Área km2: %.2f\n", areakm2);
    printf("Pib: %.2f\n", pib);
    printf("Pontos Turísticos: 13\n");
    printf("Código da Carta: 001\n");
    printf("Densidade Populacional: %.2f hab/km²\n", densidade);
    printf("PIB per capita: %.2f\n", pibpercapita);
    printf("-------------------------------------------------\n");

    // Inserindo informações da carta 2 
    populacao = 2418005;
    areakm2 = 564692.0;
    pib = 550000.0;

    densidade = populacao / areakm2;
    pibpercapita = pib / populacao;

    printf("Carta 2:\n");
    printf("Nome do Estado: Bahia\n");
    printf("Nome da Capital: Salvador\n");
    printf("População: %d\n", populacao);
    printf("Área km2: %.2f\n", areakm2);
    printf("Pib: %.2f\n", pib);
    printf("Pontos Turísticos: 15\n");
    printf("Código da carta: 002\n");
    printf("Densidade Populacional: %.2f hab/km²\n", densidade);
    printf("PIB per capita: %.2f\n", pibpercapita);
    printf("-------------------------------------------------\n");

    return 0;
} // Fim do código super trunfo