#include <stdio.h>
#include <stdlib.h>
#include <time.h>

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


    int escolhaAtributo1, escolhaAtributo2;
    int resultadoAtributo1, resultadoAtributo2;


    float atributo1Carta1, atributo1Carta2;
    float atributo2Carta1, atributo2Carta2;
    float soma1, soma2;


    printf("\n");


    printf("\n== Menu de comparação de Atributos ==\n");
    printf("Escolha o PRIMEIRO atributo para comparar de 1 a 7:\n");
    printf("1. População\n");
    printf("2. Área\n");
    printf("3. PIB\n");
    printf("4. Pontos turísticos\n");
    printf("5. Densidade Populacional\n");
    printf("6. PIB per Capita\n");
    printf("7. Super Poder\n");


    printf("Digite a opção: ");
    scanf("%d", &escolhaAtributo1);


    switch (escolhaAtributo1)
    {
    case 1:
        printf("Você escolheu comparar População!\n");
        resultadoAtributo1 = populacao1 > populacao2 ? 1 : 0;
        atributo1Carta1 = populacao1;
        atributo1Carta2 = populacao2;
        break;


    case 2:
        printf("Você escolheu comparar Área!\n");
        resultadoAtributo1 = area1 > area2 ? 1 : 0;
        atributo1Carta1 = area1;
        atributo1Carta2 = area2;
        break;


    case 3:
        printf("Você escolheu comparar PIB!\n");
        resultadoAtributo1 = pib1 > pib2 ? 1 : 0;
        atributo1Carta1 = pib1;
        atributo1Carta2 = pib2;
        break;


    case 4:
        printf("Você escolheu comparar Pontos turísticos!\n");
        resultadoAtributo1 = turismo1 > turismo2 ? 1 : 0;
        atributo1Carta1 = turismo1;
        atributo1Carta2 = turismo2;
        break;


    case 5:
        printf("Você escolheu comparar Densidade Populacional!\n");
        resultadoAtributo1 = densidade1 < densidade2 ? 1 : 0;
        atributo1Carta1 = densidade1;
        atributo1Carta2 = densidade2;
        break;


    case 6:
        printf("Você escolheu comparar PIB per Capita!\n");
        resultadoAtributo1 = pibpercapita1 > pibpercapita2 ? 1 : 0;
        atributo1Carta1 = pibpercapita1;
        atributo1Carta2 = pibpercapita2;
        break;


    case 7:
        printf("Você escolheu comparar Super Poder!\n");
        resultadoAtributo1 = superpoder1 > superpoder2 ? 1 : 0;
        atributo1Carta1 = superpoder1;
        atributo1Carta2 = superpoder2;
        break;
    default:
        printf("Opção inválida!\n");
        return 1;
    }


    printf("\n");


    printf("Escolha o SEGUNDO atributo para comparar de 1 a 7:\n");
    printf("Atenção: Escolha um atributo diferente do primeiro!\n");
    printf("1. População\n");
    printf("2. Área\n");
    printf("3. PIB\n");
    printf("4. Pontos turísticos\n");
    printf("5. Densidade Populacional\n");
    printf("6. PIB per Capita\n");
    printf("7. Super Poder\n");


    printf("Digite a opção: ");
    scanf("%d", &escolhaAtributo2);


    if (escolhaAtributo2 == escolhaAtributo1) {
        printf("Você deve escolher um atributo diferente do primeiro!\n");
        return 1;
    } else {
        switch (escolhaAtributo2)
        {
        case 1:
            printf("Você escolheu comparar População!\n");
            resultadoAtributo2 = populacao1 > populacao2 ? 1 : 0;
            atributo2Carta1 = populacao1;
            atributo2Carta2 = populacao2;
            break;
        case 2:
            printf("Você escolheu comparar Área!\n");
            resultadoAtributo2 = area1 > area2 ? 1 : 0;
            atributo2Carta1 = area1;
            atributo2Carta2 = area2;
            break;
        case 3:
            printf("Você escolheu comparar PIB!\n");
            resultadoAtributo2 = pib1 > pib2 ? 1 : 0;
            atributo2Carta1 = pib1;
            atributo2Carta2 = pib2;
            break;
        case 4:
            printf("Você escolheu comparar Pontos turísticos!\n");
            resultadoAtributo2 = turismo1 > turismo2 ? 1 : 0;
            atributo2Carta1 = turismo1;
            atributo2Carta2 = turismo2;
            break;
        case 5:
            printf("Você escolheu comparar Densidade Populacional!\n");
            resultadoAtributo2 = densidade1 < densidade2 ? 1 : 0;
            atributo2Carta1 = densidade1;
            atributo2Carta2 = densidade2;
            break;
        case 6:
            printf("Você escolheu comparar PIB per Capita!\n");
            resultadoAtributo2 = pibpercapita1 > pibpercapita2 ? 1 : 0;
            atributo2Carta1 = pibpercapita1;
            atributo2Carta2 = pibpercapita2;
            break;
        case 7:
            printf("Você escolheu comparar Super Poder!\n");
            resultadoAtributo2 = superpoder1 > superpoder2 ? 1 : 0;
            atributo2Carta1 = superpoder1;
            atributo2Carta2 = superpoder2;
            break;
        default:
            printf("Opção inválida!\n");
            return 1;
        }
    }


    soma1 = atributo1Carta1 + atributo2Carta1;
    soma2 = atributo1Carta2 + atributo2Carta2;
    
    printf("\nResultado da comparação dos atributos:\n");
    printf("Soma dos atributos da carta 1 %s: %.2f\n", nomecidade1, soma1);
    printf("Soma dos atributos da carta 2 %s: %.2f\n", nomecidade2, soma2);
    
    if (soma1 > soma2)
    {
        printf("Parabéns, você venceu! %s tem a maior soma de atributos!\n", nomecidade1);
    } 
    else if (soma1 < soma2)
    {
        printf("Você perdeu! %s tem a maior soma de atributos!\n", nomecidade2);
    } 
    else 
    {
        printf("Empate! As cartas têm a mesma soma de atributos.\n");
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