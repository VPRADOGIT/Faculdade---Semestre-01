#include <stdio.h>

int main(){
// determinar o estado da carta atraves de uma letra
    char estados01 ='S';
// determinar o cod dessa carta
    char codigos01 [6] = "S001";
// estabelecar o nome da cidade
    char nomecidades01 [30] = "JACAREI";
// informar o numero populacional da carta
    int populacao01 = 240275;
// informar o numero de km2 dessa cidade
    float areas01 = 464270;
// inforamar o PIB da cidade
    float pib01 = 140000;
// informar a quantidade de pontos turisticos 
    int qtdpontosturisticos01 = 10;

    // Carta 02

    char estados02 = 'X';

    char codigos02 [6] = "X001";

    char nomecidades02 [30] = "SAO JOSE DOS CAMPOS";

    int populacao02 = 987000;

    float areas02 = 88888.234;

    float pib02 = 434343434;

    int qtdpontosturisticos02 = 12;

printf ("Estado: %c \n", estados01);
printf ("Cod da carta: %s \n", codigos01
);
printf ("Nome da cidade: %s\n",nomecidades01);
printf ("Populacao: %d \n", populacao01);
printf ("Area quadrada: %g \n", areas01);
printf ("Area quadrada: %.0f \n", pib01);
printf ("QTD pontos turisticos: %d \n\n\n\n", qtdpontosturisticos01);


printf ("Estado: %c \n", estados02) ;
printf ("Cod da carta: %s \n", codigos02);
printf ("Nome da cidade: %s\n", nomecidades02);
printf ("Populacao: %d \n", populacao02);
printf ("Area quadrada: %g \n", areas02);
printf ("Area quadrada: %.0f \n", pib02);
printf ("QTD pontos turisticos: %d \n", qtdpontosturisticos02);

    return 0;
}