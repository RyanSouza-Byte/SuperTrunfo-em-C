#include <stdio.h>

typedef struct {
    char estado[50];
    char codigo[5];
    char nome[50];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
    float densidade;
} Carta;

int main() {
    Carta c1, c2;

    printf("=== Cadastro da Carta 1 ===\n");
    printf("Estado: ");
    scanf(" %[^\n]", c1.estado);
    printf("Codigo da carta: ");
    scanf(" %s", c1.codigo);
    printf("Nome da cidade: ");
    scanf(" %[^\n]", c1.nome);
    printf("Populacao: ");
    scanf("%d", &c1.populacao);
    printf("Area (km2): ");
    scanf("%f", &c1.area);
    printf("PIB (em bilhoes): ");
    scanf("%f", &c1.pib);
    printf("Numero de pontos turisticos: ");
    scanf("%d", &c1.pontosTuristicos);
    c1.densidade = c1.populacao / c1.area;

    printf("\n=== Cadastro da Carta 2 ===\n");
    printf("Estado: ");
    scanf(" %[^\n]", c2.estado);
    printf("Codigo da carta: ");
    scanf(" %s", c2.codigo);
    printf("Nome da cidade: ");
    scanf(" %[^\n]", c2.nome);
    printf("Populacao: ");
    scanf("%d", &c2.populacao);
    printf("Area (km2): ");
    scanf("%f", &c2.area);
    printf("PIB (em bilhoes): ");
    scanf("%f", &c2.pib);
    printf("Numero de pontos turisticos: ");
    scanf("%d", &c2.pontosTuristicos);
    c2.densidade = c2.populacao / c2.area;

    printf("\n=== Cartas Cadastradas ===\n");
    printf("Carta 1 - %s (%s - %s)\nPopulacao: %d\nArea: %.2f\nPIB: %.2f\nPontos Turisticos: %d\nDensidade: %.2f\n",
           c1.nome, c1.estado, c1.codigo, c1.populacao, c1.area, c1.pib, c1.pontosTuristicos, c1.densidade);

    printf("\nCarta 2 - %s (%s - %s)\nPopulacao: %d\nArea: %.2f\nPIB: %.2f\nPontos Turisticos: %d\nDensidade: %.2f\n",
           c2.nome, c2.estado, c2.codigo, c2.populacao, c2.area, c2.pib, c2.pontosTuristicos, c2.densidade);

    printf("\n=== Comparacao ===\n");

    // Escolha do atributo a ser comparado:
    // Troque aqui: "populacao", "area", "pib", "pontosTuristicos" ou "densidade"
    int atributo = 3; // 1=populacao, 2=area, 3=PIB, 4=pontos turisticos, 5=densidade

    if (atributo == 1) {
        if (c1.populacao > c2.populacao)
            printf("Carta 1 venceu na populacao!\n");
        else if (c2.populacao > c1.populacao)
            printf("Carta 2 venceu na populacao!\n");
        else
            printf("Empate na populacao!\n");

    } else if (atributo == 2) {
        if (c1.area > c2.area)
            printf("Carta 1 venceu na area!\n");
        else if (c2.area > c1.area)
            printf("Carta 2 venceu na area!\n");
        else
            printf("Empate na area!\n");

    } else if (atributo == 3) {
        if (c1.pib > c2.pib)
            printf("Carta 1 venceu no PIB!\n");
        else if (c2.pib > c1.pib)
            printf("Carta 2 venceu no PIB!\n");
        else
            printf("Empate no PIB!\n");

    } else if (atributo == 4) {
        if (c1.pontosTuristicos > c2.pontosTuristicos)
            printf("Carta 1 venceu nos pontos turisticos!\n");
        else if (c2.pontosTuristicos > c1.pontosTuristicos)
            printf("Carta 2 venceu nos pontos turisticos!\n");
        else
            printf("Empate nos pontos turisticos!\n");

    } else if (atributo == 5) {
        if (c1.densidade < c2.densidade)
            printf("Carta 1 venceu na densidade populacional (menor vence)!\n");
        else if (c2.densidade < c1.densidade)
            printf("Carta 2 venceu na densidade populacional (menor vence)!\n");
        else
            printf("Empate na densidade populacional!\n");
    }

    return 0;
}
