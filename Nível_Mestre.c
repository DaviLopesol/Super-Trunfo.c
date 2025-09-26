#include <stdio.h>

int main() {
    printf("Super Trunfo:\n");

    // -------- Carta 1 (Ceará) --------
    int   populacao1 = 9233656;
    float areakm2_1  = 148920.0f;
    float pib1       = 1000000.0f;
    int   pts1       = 13;

    float dens1      = (float)populacao1 / areakm2_1;  // hab/km²
    float pibpc1     = pib1 / (float)populacao1;
    float invdens1   = 1.0f / dens1;                   // inverso da densidade
    float super1     = (float)populacao1 + areakm2_1 + pib1 + (float)pts1 + pibpc1 + invdens1;

    printf("Carta 1:\n");
    printf("Nome do Estado: Ceará\n");
    printf("Nome da Capital: Fortaleza\n");
    printf("População: %d\n", populacao1);
    printf("Área km2: %.2f\n", areakm2_1);
    printf("Pib: %.2f\n", pib1);
    printf("Pontos Turísticos: %d\n", pts1);
    printf("Código da Carta: 001\n");
    printf("Densidade Populacional: %.2f hab/km²\n", dens1);
    printf("PIB per capita: %.6f\n", pibpc1);
    printf("Super Poder: %.6f\n", super1);
    printf("-------------------------------------------------\n");

    // -------- Carta 2 (Bahia) --------
    int   populacao2 = 2418005;
    float areakm2_2  = 564692.0f;
    float pib2       = 550000.0f;
    int   pts2       = 15;

    float dens2      = (float)populacao2 / areakm2_2;
    float pibpc2     = pib2 / (float)populacao2;
    float invdens2   = 1.0f / dens2;
    float super2     = (float)populacao2 + areakm2_2 + pib2 + (float)pts2 + pibpc2 + invdens2;

    printf("Carta 2:\n");
    printf("Nome do Estado: Bahia\n");
    printf("Nome da Capital: Salvador\n");
    printf("População: %d\n", populacao2);
    printf("Área km2: %.2f\n", areakm2_2);
    printf("Pib: %.2f\n", pib2);
    printf("Pontos Turísticos: %d\n", pts2);
    printf("Código da carta: 002\n");
    printf("Densidade Populacional: %.2f hab/km²\n", dens2);
    printf("PIB per capita: %.6f\n", pibpc2);
    printf("Super Poder: %.6f\n", super2);
    printf("-------------------------------------------------\n");

    // -------- Comparações: imprime 1 se a Carta 1 vence, senão 0 --------
    // Regra: maior vence para todos, EXCETO densidade (menor vence).
    printf("Resultados das comparações (Carta 1 vence?):\n");
    printf("População: %d\n",      (populacao1 > populacao2));
    printf("Área km2: %d\n",       (areakm2_1 > areakm2_2));
    printf("PIB: %d\n",            (pib1 > pib2));
    printf("Pontos Turísticos: %d\n", (pts1 > pts2));
    printf("Densidade (menor vence): %d\n", (dens1 < dens2));
    printf("PIB per capita: %d\n", (pibpc1 > pibpc2));
    printf("Super Poder: %d\n",    (super1 > super2));

    return 0;
}
// Fim do código super trunfo