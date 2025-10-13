#include <stdio.h>

int main() {

char estado1[28], estado2[29];
char cidade1[30], cidade2[31];
char codigo1[3], codigo2[4];
int populacao1, populacao2;
int pontos1, pontos2;
float area1, area2;
float pib1, pib2;

printf("Super Trunfo!\n");

printf("Digite o nome da primeira cidade: ");
scanf("%s", cidade1);

printf("Digite o código da cidade: ");
scanf("%s", codigo1);

printf("Digite o estado: ");
scanf("%s", estado1);

printf("Digite a população: ");
scanf("%f", &populacao1);

printf("Digite a área em km²: ");
scanf("%f", &area1);

printf("Digite o pib: ");
scanf("%f", &pib1);

printf("Digite o número de pontos turísticos: ");
scanf("%d", &pontos1);

printf("\n");

printf("Digite o nome da segunda cidade: ");
scanf("%s", cidade2);

printf("Digite o código da cidade: ");
scanf("%s", codigo2);

printf("Digite o estado: ");
scanf("%s", estado2);

printf("Digite a população: ");
scanf("%f", &populacao2);

printf("Digite a área em km²: ");
scanf("%f", &area2);

printf("Digite o pib: ");
scanf("%f", &pib2);

printf("Digite o número de pontos turísticos: ");
scanf("%d", &pontos2);

}
