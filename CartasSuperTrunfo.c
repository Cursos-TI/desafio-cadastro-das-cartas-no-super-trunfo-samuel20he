#include <stdio.h>
#include <string.h>

int main(){
 //Variáveis da carta 1
  unsigned long int populacao1;
  int turismo1, vitoria1 = 0, vitoria2 = 0;
  float area1, pib1, densidade1, capita1, superpoder1;
  char estado1[10], nome1[50], codigo1[4];

 //Variáveis da carta 2
  unsigned long int populacao2; 
  int turismo2;
  float area2, pib2, densidade2, capita2, superpoder2;
  char estado2[10], nome2[50], codigo2[4]; 

    printf("\n");
    printf("Carta 1\n\n");

    printf("Digite o nome da cidade: "); // Lê o nome da cidade (aceita espaços)
    fgets(nome1, sizeof(nome1), stdin); // Remove o "\n" do final
    nome1[strcspn(nome1, "\n")] = '\0';

    printf("Digite o codigo da carta: ");
    scanf("%s", &codigo1);

    printf("Digite o estado: ");
    scanf("%s", &estado1);

    printf("Digite o numero populacional: ");
    scanf("%lu", &populacao1);

    printf("Digite o numero do PIB: ");
    scanf("%f", &pib1);

    printf("Digite o numero da area: ");
    scanf("%f", &area1);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &turismo1);
    getchar(); // Limpa o duffer do teclado
    
    printf("\n");


     printf("Carta 2\n\n");

    printf("Digite o nome da cidade: ");
    fgets(nome2, sizeof(nome2), stdin);
    nome2[strcspn(nome2, "\n")] = '\0';

    printf("Digite o codigo da carta: ");
    scanf("%s", &codigo2);

    printf("Digite o estado: ");
    scanf("%s", &estado2);

    printf("Digite o numero populacional: ");
    scanf("%lu", &populacao2);

    printf("Digite o numero do PIB: ");
    scanf("%f", &pib2);

    printf("Digite o numero da area: ");
    scanf("%f", &area2);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &turismo2);

    printf("\n");
    
   densidade1 = populacao1 / area1;
   capita1 = (pib1 / populacao1) * 1000000000;

   // PIB per capita = (PIB em bilhões / população) * 1.000.000.000
   densidade2 = populacao2 / area2;
   capita2 = (pib2 / populacao2) * 1000000000;

   // Super Poder = soma todos os atributos + "vantagem" do inverso da densidade
    superpoder1 = (float)populacao1 + area1 + (pib1 * 1000000000.0f) + (float)turismo1 + capita1 + (1.0f / densidade1);
    superpoder2 = (float)populacao2 + area2 + (pib2 * 1000000000.0f) + (float)turismo2 + capita2 + (1.0f / densidade2);
   
    printf("Carta 1\n\n");
    printf("Estado: %s\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Cidade: %s\n", nome1);
    printf("Populacao: %lu\n", populacao1);
    printf("Area: %.2f km2\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Pontos turisticos: %d\n", turismo1);
    printf("Densidade populacional: %.2f hab/km2\n", densidade1);
    printf("PIB per Capita: %.2f reais\n\n", capita1);

    printf("Carta 2\n\n");
    printf("Estado: %s\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Cidade: %s\n", nome2);
    printf("Populacao: %lu\n", populacao2);
    printf("Area: %.2f km2\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Pontos turisticos: %d\n", turismo2);
    printf("Densidade populacional: %.2f hab/km2\n", densidade2);
    printf("PIB per Capita: %.2f reais\n\n", capita2);

    // Comparação de cartas
    printf("Comparacao de cartas:\n\n");
   
    // População
    if (populacao1 > populacao2)
    {
      printf("Populacao: Carta 1 venceu\n"); vitoria1++;
    } else if (populacao2 > populacao1)
    {
      printf("Populacao: Carta 2 venceu\n"); vitoria2++;
    }
     // Área
     if (area1> area2)
    {
      printf("Area: Carta 1 venceu\n"); vitoria1++;
    } else if (area2 > area1)
    {
      printf("Area: Carta 2 venceu\n"); vitoria2++;
    }
     // PIB
     if (pib1 > pib2)
    {
      printf("PIB: Carta 1 venceu\n"); vitoria1++;
    } else if (pib2 > pib1)
    {
      printf("PIB: Carta 2 venceu\n"); vitoria2++;
    }
     // Turismo
     if (turismo1 > turismo2)
    {
      printf("Pontos turisticos: Carta 1 venceu\n"); vitoria1++;
    } else if (turismo2 > turismo1)
    {
      printf("Pontos turisticos: Carta 2 venceu\n"); vitoria2++;
    }
     // Densidade
     if (densidade1 < densidade2)
    {
      printf("Densidade populacional: Carta 1 venceu\n"); vitoria1++;
    } else if (densidade2 < densidade1)
    {
      printf("Densidade populacional: Carta 2 venceu\n"); vitoria2++;
    }

      // PIB per capita
     if (capita1 > capita2)
    {
      printf("PIB per Capita: Carta 1 venceu\n"); vitoria1++;
    } else if (capita2 > capita1)
    {
      printf("PIB per Capita: Carta 2 venceu\n"); vitoria2++;
    }

 // Super poder
  if (superpoder1 > superpoder2)
  {
    printf("Carta 1 venceu no Super Poder!\n\n"); vitoria1++;
  } else if (superpoder2 > superpoder1)
  {
    printf("Carta 2 venceu no Super Poder!\n\n"); vitoria2++;
  } 
  
  printf("Resultado final\n\n");

  if (vitoria1 > vitoria2)
  {
    printf(">>> Carta 1 e a vencedora!\n");
  } else if (vitoria2 > vitoria1)
  {
    printf(">>> Carta 2 e a vencedora!\n");
  }
  return 0;
}