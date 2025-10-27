#include <stdio.h>
#include <string.h>

int main()
{

  int opcao, opcao2, opcao3, atributo1, atributo2;

  // Variáveis da carta 1
  unsigned long int populacao1;
  int turismo1, vitoria1 = 0, vitoria2 = 0;
  float area1, pib1, densidade1, capita1, superpoder1;
  char estado1[10], nome1[50], codigo1[4];

  // Variáveis da carta 2
  unsigned long int populacao2;
  int turismo2;
  float area2, pib2, densidade2, capita2, superpoder2;
  char estado2[10], nome2[50], codigo2[4];

  printf("Menu Principal\n");
  printf("1. Iniciar Jogo\n");
  printf("2. Ver Regras\n");
  printf("3. Sair\n");
  printf("Escolha uma opção: \n");
  scanf("%d", &opcao);
  fgets(nome1, sizeof(nome1), stdin);
  switch (opcao)
  {
  case 1:
    printf("\n");
    printf("Carta 1\n\n");

    printf("Digite o nome da cidade: "); // Lê o nome da cidade (aceita espaços)
    fgets(nome1, sizeof(nome1), stdin);  // Remove o "\n" do final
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

    printf("Escolha o tipo de comparacao\n");
    printf("4. Comparacao total\n");
    printf("5. Comparacao por atributo\n");
    printf("13. Comparacao avancada (dois atributos)\n");
    printf("Escolha uma opção: \n");
    scanf("%d", &opcao2);
    fgets(nome1, sizeof(nome1), stdin);

    switch (opcao2)
    {
    case 4:
      // Comparação de cartas
      printf("Comparacao total de cartas:\n\n");

      // População
      if (populacao1 > populacao2)
      {
        printf("Populacao: Carta 1 venceu\n");
        vitoria1++;
      }
      else if (populacao2 > populacao1)
      {
        printf("Populacao: Carta 2 venceu\n");
        vitoria2++;
      }
      // Área
      if (area1 > area2)
      {
        printf("Area: Carta 1 venceu\n");
        vitoria1++;
      }
      else if (area2 > area1)
      {
        printf("Area: Carta 2 venceu\n");
        vitoria2++;
      }
      // PIB
      if (pib1 > pib2)
      {
        printf("PIB: Carta 1 venceu\n");
        vitoria1++;
      }
      else if (pib2 > pib1)
      {
        printf("PIB: Carta 2 venceu\n");
        vitoria2++;
      }
      // Turismo
      if (turismo1 > turismo2)
      {
        printf("Pontos turisticos: Carta 1 venceu\n");
        vitoria1++;
      }
      else if (turismo2 > turismo1)
      {
        printf("Pontos turisticos: Carta 2 venceu\n");
        vitoria2++;
      }
      // Densidade
      if (densidade1 < densidade2)
      {
        printf("Densidade populacional: Carta 1 venceu\n");
        vitoria1++;
      }
      else if (densidade2 < densidade1)
      {
        printf("Densidade populacional: Carta 2 venceu\n");
        vitoria2++;
      }

      // PIB per capita
      if (capita1 > capita2)
      {
        printf("PIB per Capita: Carta 1 venceu\n");
        vitoria1++;
      }
      else if (capita2 > capita1)
      {
        printf("PIB per Capita: Carta 2 venceu\n");
        vitoria2++;
      }

      // Super poder
      if (superpoder1 > superpoder2)
      {
        printf("Carta 1 venceu no Super Poder!\n\n");
        vitoria1++;
      }
      else if (superpoder2 > superpoder1)
      {
        printf("Carta 2 venceu no Super Poder!\n\n");
        vitoria2++;
      }

      printf("Resultado final\n\n");

      if (vitoria1 > vitoria2)
      {
        printf(">>> Carta 1 e a vencedora!\n");
      }
      else if (vitoria2 > vitoria1)
      {
        printf(">>> Carta 2 e a vencedora!\n");
      }
      break;
    case 5:
      printf("Escolha o atributo para ser comparado\n");
      printf("6. Populaca\n");
      printf("7. Area\n");
      printf("8. PIB\n");
      printf("9. Pontos turisticos\n");
      printf("10. Densidade populacional\n");
      printf("11. PIB per Capita\n");
      printf("12. Super poder\n");
      printf("Escolha uma opção: \n");
      scanf("%d", &opcao3);
      fgets(nome1, sizeof(nome1), stdin);
    
      switch (opcao3)
      {
      case 6:
        // População
        if (populacao1 > populacao2)
        {
          printf("Populacao: Carta 1 venceu\n");
          vitoria1++;
        }
        else if (populacao2 > populacao1)
        {
          printf("Populacao: Carta 2 venceu\n");
          vitoria2++;
        }

        break;
      case 7:
        // Área
        if (area1 > area2)
        {
          printf("Area: Carta 1 venceu\n");
          vitoria1++;
        }
        else if (area2 > area1)
        {
          printf("Area: Carta 2 venceu\n");
          vitoria2++;
        }
        break;
      case 8:
        // PIB
        if (pib1 > pib2)
        {
          printf("PIB: Carta 1 venceu\n");
          vitoria1++;
        }
        else if (pib2 > pib1)
        {
          printf("PIB: Carta 2 venceu\n");
          vitoria2++;
        }
        break;
      case 9:
        // Turismo
        if (turismo1 > turismo2)
        {
          printf("Pontos turisticos: Carta 1 venceu\n");
          vitoria1++;
        }
        else if (turismo2 > turismo1)
        {
          printf("Pontos turisticos: Carta 2 venceu\n");
          vitoria2++;
        }
        break;
      case 10:
        // Densidade
        if (densidade1 < densidade2)
        {
          printf("Densidade populacional: Carta 1 venceu\n");
          vitoria1++;
        }
        else if (densidade2 < densidade1)
        {
          printf("Densidade populacional: Carta 2 venceu\n");
          vitoria2++;
        }
        break;
      case 11:
        // PIB per capita
        if (capita1 > capita2)
        {
          printf("PIB per Capita: Carta 1 venceu\n");
          vitoria1++;
        }
        else if (capita2 > capita1)
        {
          printf("PIB per Capita: Carta 2 venceu\n");
          vitoria2++;
        }
        break;
      case 12:
        // Super poder
        if (superpoder1 > superpoder2)
        {
          printf("Carta 1 venceu no Super Poder!\n\n");
          vitoria1++;
        }
        else if (superpoder2 > superpoder1)
        {
          printf("Carta 2 venceu no Super Poder!\n\n");
          vitoria2++;
        }
        break;
      
      default:
        printf("Opcao invalida");
      }
      break;
    case 13:
          // NOVA COMPARAÇÃO AVANÇADA
      printf("\n*** COMPARACAO AVANCADA (DOIS ATRIBUTOS) ***\n");
      printf("Escolha o primeiro atributo:\n");
      printf("1. Populacao\n2. Area\n3. PIB\n4. Pontos turisticos\n5. Densidade populacional\n6. PIB per Capita\n");
      printf("Opcao: ");
      scanf("%d", &atributo1);

      do
      {
        printf("\nEscolha o segundo atributo (diferente do primeiro):\n");
        for (int i = 1; i <= 6; i++)
        {
          if (i != atributo1)
            printf("%d. %s\n", i,
                   (i == 1) ? "Populacao" :
                   (i == 2) ? "Area" :
                   (i == 3) ? "PIB" :
                   (i == 4) ? "Pontos turisticos" :
                   (i == 5) ? "Densidade populacional" :
                              "PIB per Capita");
        }
        printf("Opcao: ");
        scanf("%d", &atributo2);
        if (atributo2 == atributo1)
          printf("Atributo repetido! Escolha outro.\n");
      } while (atributo2 == atributo1);

      float valor1A = 0, valor2A = 0;
      float valor1B = 0, valor2B = 0;

      float *valores1[] = {&valor1A, &valor1B};
      float *valores2[] = {&valor2A, &valor2B};
      int atributosEscolhidos[2] = {atributo1, atributo2};

      for (int i = 0; i < 2; i++)
      {
        int atr = atributosEscolhidos[i];
        *valores1[i] = (atr == 1) ? populacao1 :
                       (atr == 2) ? area1 :
                       (atr == 3) ? pib1 :
                       (atr == 4) ? turismo1 :
                       (atr == 5) ? densidade1 :
                                    capita1;
        *valores2[i] = (atr == 1) ? populacao2 :
                       (atr == 2) ? area2 :
                       (atr == 3) ? pib2 :
                       (atr == 4) ? turismo2 :
                       (atr == 5) ? densidade2 :
                                    capita2;
      }

      printf("\n--- Resultado ---\n");
      for (int i = 0; i < 2; i++)
      {
        int atr = atributosEscolhidos[i];
        char nomeAtrib[30];
        switch (atr)
        {
        case 1:
          strcpy(nomeAtrib, "Populacao");
          break;
        case 2:
          strcpy(nomeAtrib, "Area");
          break;
        case 3:
          strcpy(nomeAtrib, "PIB");
          break;
        case 4:
          strcpy(nomeAtrib, "Turismo");
          break;
        case 5:
          strcpy(nomeAtrib, "Densidade");
          break;
        case 6:
          strcpy(nomeAtrib, "PIB per Capita");
          break;
        }

        printf("%s:\nCarta 1 = %.2f | Carta 2 = %.2f => ",
               nomeAtrib, *valores1[i], *valores2[i]);

        if (atr == 5) // Densidade (menor vence)
          printf(*valores1[i] < *valores2[i] ? "Carta 1 venceu\n" : "Carta 2 venceu\n");
        else
          printf(*valores1[i] > *valores2[i] ? "Carta 1 venceu\n" : "Carta 2 venceu\n");
      }

      float soma1 = valor1A + valor1B;
      float soma2 = valor2A + valor2B;

      printf("\nSoma total Carta 1: %.2f\n", soma1);
      printf("Soma total Carta 2: %.2f\n", soma2);

      if (soma1 == soma2)
        printf(">>> Empate!\n");
      else
        printf(soma1 > soma2 ? ">>> Carta 1 venceu na soma!\n" : ">>> Carta 2 venceu na soma!\n");
        break;
    }  
      break;

    case 2:
      printf("Regras do Jogo:\n");
      printf("1. Regra 1\n");
      printf("2. Regra 2\n");
      printf("3. Regra 3\n");
      break;

    case 3:
      printf("Saindo...\n");
      break;

    default:
      printf("Opção inválida. Tente novamente.\n");
    
  }

  return 0;
}