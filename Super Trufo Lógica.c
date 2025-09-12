#include <stdio.h>
//🏅 Nível Aventureiro
int main(){
//Acabei criando primeiro as variantes.
    float área1, pib1, área2, pib2;
    int pontos1, pontos2;
    char estado1[10], estado2[10], cidade1[100], cidade2[100];
    char codigo1[4], codigo2[4];
    unsigned long int população1, população2;
    
  //Então o processo para armazenar as informações.
printf("Para seguir vamos montar duas cartas onde seu tema é países. Complete as informações\n");
printf("Qual é a área:");
scanf("%f", &área1);
printf("Qual é a população:");
scanf("%lu", &população1);
printf("Qual é o PIB:");
scanf("%f", &pib1);
printf("Qual a quantidade de números pontos turísticos:");
scanf("%d", &pontos1);
printf("Estado da carta de A a H:");
scanf("%s", estado1);
printf("Qual o codigo da carta de 01 a 04:");
scanf("%s", codigo1);
printf("Para finalizar a primeira carta, qual seria o nome da cidade:");
scanf("%s", cidade1);

//Nesse momento a primeira carta estava pronta, então comecei armazenar a segunda carta.
printf("Agora vamos seguir para a segunda carta\n");
printf("Qual é a área:");
scanf("%f", &área2);
printf("Qual é a população:");
scanf("%lu", &população2);
printf("Qual é o PIB:");
scanf("%f", &pib2);
printf("Qual a quantidade de números pontos turísticos:");
scanf("%d", &pontos2);
printf("Estado da carta de A a H:");
scanf("%s", estado2);
printf("Qual o codigo da carta de 01 a 04:");
scanf("%s", codigo2);
printf("Para finalizar a segunda carta, qual seria o nome da cidade:");
scanf("%s", cidade2);
//Agora com os dados salvos, fiz um codigo para eles serem apresentados 
float densidade1, densidade2, capital1, capital2;// Aqui acabei criando novas variáveis para armazenar os novos dados.
densidade1 = (float)população1 / área1;
densidade2 =  (float) população2 / área2;
capital1 = (float) pib1 / população1;
capital2 = (float) pib2 / população2;
printf("A primeira carta:\n");
printf("Cidade:%s\n Estado:%s\n Codigo:%s%s\n Área:%f\n População:%lu\n PIB:%f\n Pontos turísticos:%d\n Densidade Populacional:%f\n PIB per Capita:%f\n", cidade1, estado1, estado1, codigo1, área1, população1, pib1, pontos1, densidade1, capital1);
printf("Sua segunda carta:\n Cidade:%s\n Estado:%s\n Codigo:%s%s\n Área:%f\n População:%lu\n PIB:%f\n Pontos turísticos:%d\n Densidade Populacional:%f\n PIB per Capita:%f\n",cidade2, estado2, estado2, codigo2, área2, população2, pib2, pontos2, densidade2, capital2);


// Entrando no novo desafio
//🏅 Nível Aventureiro

int escolha1;

printf("Hora de decider o atributo a ser comparado\n");
printf("1-Área\n2-População\n3-PIB\n4-Pontos turisticos\n5-Densidade populacional\n6-PIB ser capita\n");
scanf("%d", &escolha1);//Criando as escolhas, e usando o Scanf para armazenar ela
switch (escolha1)// Usando a variante escolha1, que tem armazenado o numero digitado, ela vai indicar qual devera ser a iformação comparada.
{
case 1:///Aqui eu fiz uma base onde eu repito em todas as informações, mudando apenas as variantes e a informaçãao escolhida
printf("Foi escolhido a área!\n");
if (área1 > área2)
{//De forma mais resumida, é feito a comparação, para ver qual tem o maior atributo e dependendo da sua escolha no inicio do jogo, você ira ter os possíveis resultados de: Vitória, derrota ou empate
  printf("A carta vencedora é: %s\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade1, cidade1, área1, cidade2, área2);
 } else if (área2 > área1) {
    printf("A carta vencedora é: %s\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade2, cidade1, área1, cidade2, área2);
  } else {
    printf("Empate!\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade1, área1, cidade2, área2);
  }
  break;
case 2:
    printf("Foi escolhido a população!\n");
    if (população1 > população2) {
   printf("A carta vencedora é: %s\n Carta 1 - %s: %lu\n Carta 2 - %s: %lu\n", cidade1, cidade1, população1, cidade2, população2);
  } else if (população2 > população1) {
  printf("A carta vencedora é: %s\n Carta 1 - %s: %lu\n Carta 2 - %s: %lu\n", cidade2, cidade1, população1, cidade2, população2);
} else {
printf("Empate!\n Carta 1 - %s: %lu\n Carta 2 - %s: %lu\n", cidade1, população1, cidade2, população2);
}
break;
case 3:
    printf("Foi escolhido o PIB!\n");
    if (pib1 > pib2) {
  printf("A carta vencedora é: %s\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade1, cidade1, pib1, cidade2, pib2);
  } else if (pib2 > pib1) {
  printf("A carta vencedora é: %s\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade2, cidade1, pib1, cidade2, pib2);
   } else {
  printf("Empate!\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade1, pib1, cidade2, pib2);
  }
    break;

case 4:
    printf("Foi escolhido a quantidade de pontos turísticos!\n");
    if (pontos1 > pontos2) {
  printf("A carta vencedora é: %s\n Carta 1 - %s: %d\n Carta 2 - %s: %d\n", cidade1, cidade1, pontos1, cidade2, pontos2);
    } else if (pontos2 > pontos1) {
  printf("A carta vencedora é: %s\n Carta 1 - %s: %d\n Carta 2 - %s: %d\n", cidade2, cidade1, pontos1, cidade2, pontos2);
    } else {
  printf("Empate!\n Carta 1 - %s: %d\n Carta 2 - %s: %d\n", cidade1, pontos1, cidade2, pontos2);
    }
    break;
    case 5:
    printf("Foi escolhido a densidade populacional!\n");
    if (densidade1 < densidade2) {//Esse acaba sendo o unico diferente, pois a densidade é vencida apenas com o menor resultado
 printf("A carta vencedora é: %s\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade1, cidade1, densidade1, cidade2, densidade2);
    } else if (densidade2 < densidade1) {
   printf("A carta vencedora é: %s\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade2, cidade1, densidade1, cidade2, densidade2);
    } else {
 printf("Empate!\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade1, densidade1, cidade2, densidade2);
    }
    break;
    case 6:
    printf("Foi escolhido o PIB per capita!\n");
    if (capital1 > capital2) {
 printf("A carta vencedora é: %s\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade1, cidade1, capital1, cidade2, capital2);
    } else if (capital2 > capital1) {
  printf("A carta vencedora é: %s\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade2, cidade1, capital1, cidade2, capital2);
    } else {
  printf("Empate!\n Carta 1 - %s: %f\n Carta 2 - %s: %f\n", cidade1, capital1, cidade2, capital2);
    }
    break;
default:
printf("Escolha invalida");
  break;
}



}



