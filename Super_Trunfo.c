#include <stdio.h>

int main () {
    printf("Vamos começar um jogo de cartas com o tema: CIDADES!\n");
    
    char estado1[50];
    char cidade1[50];
    char codigo1[20];
    float populacao1;
    float area1;
    float pib1;
    int pts1;
    float DensidadeP1;
    float PIBpc1;
    float SuperPoder1;



    printf("Primeiro voce vai preencher as informações da carta.\n");
        printf("Carta 1\n");

        printf("Escolha um Estado:\n");
        scanf("%s", estado1);

        printf("Agora escolha uma cidade:\n");
        scanf("%s", cidade1);

        printf("Agora escolha um código para essa cidade:\n");
        scanf("%s", codigo1);

        printf("Qual a população dessa cidade?\n");
        scanf(" %f", &populacao1);

        printf("Qual a área da cidade?\n");
        scanf(" %f", &area1);
    
        printf("Qual é o PIB dessa cidade?\n");
        scanf(" %f", &pib1);

        printf("Quantos pontos turistícos tem essa cidade?\n");
        scanf(" %d", &pts1);

        DensidadeP1= (float)(populacao1/area1);
        PIBpc1= (float)(pib1/populacao1);
        SuperPoder1= (float)(populacao1 + area1 + pib1 + pts1 + PIBpc1 + (1/DensidadeP1));

printf("A sua carta ficou com as seguintes informações: \n");
                printf("Estado: %s\n", estado1);
                printf("Cidade: %s\n", cidade1);
                printf("Codigo: %s\n", codigo1);
                printf("Populacao: %.3f habitantes.\n", populacao1);
                printf("Area: %.2f km².\n", area1);
                printf("PIB: %.2f bilhoes de Reais.\n", pib1);
                printf("Pontos Turisticos: %d.\n", pts1);
                printf("Densidade Populacional: %.2f hab/km².\n", DensidadeP1);
                printf("PIB per Capita: %.2f Reais.\n", PIBpc1);
                printf("Seu Super Poder tem uma pontuação de: %.2f pontos! \n", SuperPoder1);
                                
printf("****Sua primeira carta foi criada com sucesso! Agora vamos criar sua segunda carta!!**** \n");

    char estado2[50];
    char cidade2[50];
    char codigo2[20];
    float populacao2;
    float area2;
    float pib2;
    int pts2;
    float DensidadeP2;
    float PIBpc2;
    float SuperPoder2;

        printf("**Carta 2**\n");

        printf("Escolha um Estado:\n");
        scanf("%s", estado2);

        printf("Agora escolha uma cidade:\n");
        scanf("%s", cidade2);

        printf("Agora escolha um código para essa cidade:\n");
        scanf("%s", codigo2);

        printf("Qual a populacao dessa cidade?\n");
        scanf(" %f", &populacao2);

        printf("Qual a area da cidade?\n");
        scanf(" %f", &area2);
    
        printf("Qual é o PIB dessa cidade?\n");
        scanf(" %f", &pib2);

        printf("Quantos pontos turisticos tem essa cidade?\n");
        scanf("%d", &pts2);

        DensidadeP2= (float)(populacao2/area2);
        PIBpc2= (float)(pib2/populacao2);
        SuperPoder2= (float)(populacao2 + area2 + pib2 + pts2 + PIBpc2 + (1/DensidadeP2));

printf("***A sua carta ficou com as seguintes informações*** \n");
                printf("Estado: %s\n", estado2);
                printf("Cidade: %s\n", cidade2);
                printf("Codigo: %s\n", codigo2);
                printf("Populacao: %.3f Habitantes.\n", populacao2);
                printf("Area: %.2f km²\n", area2);
                printf("PIB: %.2f Bilhoes de Reais. \n", pib2);
                printf("Pontos Turisticos: %d.\n", pts2);
                printf("Densidade Populacional: %.2f hab/km².\n", DensidadeP2);
                printf("PIB per Capita: %.2f Reais.\n", PIBpc2);
                printf("Seu Super Poder tem uma pontuação de: %.2f pontos! \n", SuperPoder2);

printf("***Parabéns, voce criou as duas primeiras cartas do desafio!*** \n");

                printf("*** Agora com as duas cartas prontas, vamos compará-las para ver quem vence a disputa!***\n");

                printf("População: %s (%d)\n", (populacao1 > populacao2) ? "Carta 1 venceu" : "Carta 2 venceu", populacao1 > populacao2);

                printf("Área: %s (%d)\n", (area1 > area2) ? "Carta 1 venceu" : "Carta 2 venceu", area1 > area2);

                printf("PIB: %s (%d)\n", (pib1 > pib2) ? "Carta 1 venceu" : "Carta 2 venceu", pib1 > pib2);

                printf("Pontos Turísticos: %s (%d)\n", (pts1 > pts2) ? "Carta 1 venceu" : "Carta 2 venceu", pts1 > pts2);

                printf("Densidade Populacional: %s (%d)\n", (DensidadeP1 < DensidadeP2) ? "Carta 1 venceu" : "Carta 2 venceu", DensidadeP1 < DensidadeP2);
                
                printf("PIB per Capita: %s (%d)\n", (PIBpc1 > PIBpc2) ? "Carta 1 venceu" : "Carta 2 venceu", PIBpc1 > PIBpc2);
                
                printf("Super Poder: %s (%d)\n", (SuperPoder1 > SuperPoder2) ? "Carta 1 venceu" : "Carta 2 venceu", SuperPoder1 > SuperPoder2);
        
return 0;
}