#include <stdio.h>


int main() {


    printf("Desafio Super Trunfo!\n");
    printf("\n");
    
    // Carta 1
    char estado1[5];
    char codigo1[5];
    char nomecidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int turismo1;
    float densidade1;
    float pibpercapita1;


    // Carta 2
    char estado2[5];
    char codigo2[5];
    char nomecidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int turismo2;
    float densidade2;
    float pibpercapita2;


        // Carta 1 (parte de armazenamento de dados)
    
    printf("Digite o estado: ");
    scanf("%s", estado1);


    printf("Digite o código da carta: ");
    scanf("%s", codigo1);


    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomecidade1);


    printf("Digite o número de habitantes: ");
    scanf("%d", &populacao1);


    printf("Digite a área do estado: ");
    scanf("%f", &area1);


    printf("Digite o PIB: ");
    scanf("%f", &pib1);


    printf("Digite o número de pontos turisticos: ");
    scanf("%d", &turismo1);
    
    densidade1 = populacao1 / area1;
    pibpercapita1 = pib1 / populacao1;


        // Exibição das informações coletadas
    
    printf("\nCarta 1:\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da cidade: %s\n", nomecidade1);
    printf("População: %d de pessoas\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", turismo1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: %.2f reais\n", pibpercapita1);


    printf("\n");


        // Carta 2 (parte de armazenamento de dados)
    printf("Digite o estado: ");
    scanf("%s", estado2);


    printf("Digite o código da carta: ");
    scanf("%s", codigo2);


    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomecidade2);


    printf("Digite o número de habitantes: ");
    scanf("%d", &populacao2);


    printf("Digite a área do estado: ");
    scanf("%f", &area2);


    printf("Digite o PIB: ");
    scanf("%f", &pib2);


    printf("Digite o número de pontos turisticos: ");
    scanf("%d", &turismo2);


    densidade2 = populacao2 / area2;
    pibpercapita2 = pib2 / populacao2;


        // Exibição das informações coletadas


    printf("\nCarta 2:\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da cidade: %s\n", nomecidade2);
    printf("População: %d de pessoas\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", turismo2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: %.2f reais\n", pibpercapita2);

    return 0;
}