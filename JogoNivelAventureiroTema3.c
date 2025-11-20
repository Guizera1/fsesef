#include <stdio.h>


int main() {


    printf("Desafio Super Trunfo!\n");
    printf("\n");
    
    // Carta 1
    char estado1[5], codigo1[5], nomecidade1[50];
    unsigned long int populacao1;
    float area1, pib1, densidade1, pibpercapita1, superpoder1;
    int turismo1;

    // Carta 2
    char estado2[5], codigo2[5], nomecidade2[50];
    unsigned long int populacao2;
    float area2, pib2, densidade2, pibpercapita2, superpoder2;
    int turismo2;

    // Carta 1 (parte de armazenamento de dados)
    
    printf("Digite o estado: ");
    scanf("%s", estado1);
    printf("Digite o código da carta: ");
    scanf("%s", codigo1);
    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomecidade1);
    printf("Digite o número de habitantes: ");
    scanf("%lu", &populacao1);
    printf("Digite a área do estado: ");
    scanf("%f", &area1);
    printf("Digite o PIB: ");
    scanf("%f", &pib1);
    printf("Digite o número de pontos turisticos: ");
    scanf("%d", &turismo1);
    
    // Cálculo dos valores da carta 1

    densidade1 = populacao1 / area1;
    pibpercapita1 = pib1 / populacao1;
    superpoder1 = (float)populacao1 + area1 + pib1 + (float)turismo1 + pibpercapita1 + (1.0 / densidade1);

    // Exibição das informações coletadas
    
    printf("\nCarta 1:\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da cidade: %s\n", nomecidade1);
    printf("População: %lu de pessoas\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", turismo1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: %.2f reais\n", pibpercapita1);
    printf("Super Poder: %.2f\n", superpoder1);


    printf("\n");

    // Carta 2 (parte de armazenamento de dados)
    
    printf("\nDigite o estado: ");
    scanf("%s", estado2);
    printf("Digite o código da carta: ");
    scanf("%s", codigo2);
    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomecidade2);
    printf("Digite o número de habitantes: ");
    scanf("%lu", &populacao2);
    printf("Digite a área do estado: ");
    scanf("%f", &area2);
    printf("Digite o PIB: ");
    scanf("%f", &pib2);
    printf("Digite o número de pontos turisticos: ");
    scanf("%d", &turismo2);

    // Cálculo dos valores da carta 2

    densidade2 = populacao2 / area2;
    pibpercapita2 = pib2 / populacao2;
    superpoder2 = (float)populacao2 + area2 + pib2 + (float)turismo2 + pibpercapita2 + (1.0 / densidade2);

    // Exibição das informações coletadas

    printf("\nCarta 2:\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da cidade: %s\n", nomecidade2);
    printf("População: %lu de pessoas\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", turismo2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: %.2f reais\n", pibpercapita2);
    printf("Super Poder: %.2f\n", superpoder2);

    // Menu interativo
    int escolha;

    printf("\nEscolha o atributo que deseja comparar:\n");
    printf("1. População\n");
    printf("2. Área\n");
    printf("3. PIB\n");
    printf("4. Pontos turísticos\n");
    printf("5. Densidade Populacional\n");
    printf("6. PIB per Capita\n");
    printf("7. Super Poder\n");
    printf("Digite a opção: ");
    scanf("%d", &escolha);

    switch (escolha)
    {
        case 1:      // Comparação de População
        printf("Comparação de População entre %s e %s:\n", nomecidade1, nomecidade2);
        printf("População de %s: %lu e População de %s: %lu\n", nomecidade1, populacao1, nomecidade2, populacao2);
        if (populacao1 > populacao2){
            printf("Carta 1 venceu!\n");
        } else if (populacao1 < populacao2){
            printf("Carta 2 venceu!\n");
        } else {
            printf("Houve um empate!\n");
        }
        break;

    case 2:         // Comparação de Área 
        printf("Comparação de Área entre %s e %s:\n", nomecidade1, nomecidade2);
        printf("Área de %s: %.2f e Área de %s: %.2f\n", nomecidade1, area1, nomecidade2, area2);
        if (area1 > area2){
            printf("Carta 1 venceu!\n");
        } else if (area1 < area2){
            printf("Carta 2 venceu!\n");
        } else {
            printf("Houve um empate!\n");
        }
        break;

    case 3:         // Comparação de PIB 
        printf("Comparação de PIB entre %s e %s:\n", nomecidade1, nomecidade2);
        printf("PIB de %s: %.2f e PIB de %s: %.2f\n", nomecidade1, pib1, nomecidade2, pib2);
        if (pib1 > pib2){
            printf("Carta 1 venceu!\n");
        } else if (pib1 < pib2){
            printf("Carta 2 venceu!\n");
        } else {
            printf("Houve um empate!\n");
        }
        break;

    case 4:         // Comparação de Pontos turísticos
        printf("Comparação de Pontos turísticos entre %s e %s:\n", nomecidade1, nomecidade2);
        printf("Pontos turísticos de %s: %d e Pontos turísticos de %s: %d\n", nomecidade1, turismo1, nomecidade2, turismo2);
        if (turismo1 > turismo2){
            printf("Carta 1 venceu!\n");
        } else if (turismo1 < turismo2){
            printf("Carta 2 venceu!\n");
        } else {
            printf("Houve um empate!\n");
        }
        break;

    case 5:         // Comparação de Densidade Populacional
        printf("Comparação de Densidade Populacional entre %s e %s:\n", nomecidade1, nomecidade2);
        printf("Densidade Populacional de %s: %.2f e Densidade Populacional de %s: %.2f\n", nomecidade1, densidade1, nomecidade2, densidade2);
        if (densidade1 < densidade2){
            printf("Carta 1 venceu!\n");
        } else if (densidade1 > densidade2){
            printf("Carta 2 venceu!\n");
        } else {
            printf("Houve um empate!\n");
        }
        break;

    case 6:         // Comparação de PIB per Capita
        printf("Comparação de PIB per Capita entre %s e %s:\n", nomecidade1, nomecidade2);
        printf("PIB per Capita de %s: %.2f e PIB per Capita de %s: %.2f\n", nomecidade1, pibpercapita1, nomecidade2, pibpercapita2);
        if (pibpercapita1 > pibpercapita2){
            printf("Carta 1 venceu!\n");
        } else if (pibpercapita1 < pibpercapita2){
            printf("Carta 2 venceu!\n");
        } else {
            printf("Houve um empate!\n");
        }
        break;

    case 7:         // Comparação de Super Poder
        printf("Comparação de Super Poder entre %s e %s:\n", nomecidade1, nomecidade2);
        printf("Super Poder de %s: %.2f e Super Poder de %s: %.2f\n", nomecidade1, superpoder1, nomecidade2, superpoder2);
        if (superpoder1 > superpoder2){
            printf("Carta 1 venceu!\n");
        } else if (superpoder1 < superpoder2){
            printf("Carta 2 venceu!\n");
        } else {
            printf("Houve um empate!\n");
        }
        break;

    default:
        printf("Opção inválida.\n");
        break;
}

return 0;

}


//Estado: SP
//Código: A01
//Cidade: São Paulo
//População: 12325232
//Área: 1521.11
//PIB: 699280000000
//Turismo: 150

//Estado: RJ
//Código: B01
//Cidade: Rio de Janeiro
//População: 6748000
//Área: 1200.27
//PIB: 300500000000
//Turismo: 200