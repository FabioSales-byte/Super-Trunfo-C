#include <stdio.h>

int main()
{
    //variaveis 'A' e 'B'
    char estado_1[5];
    char estado_2[5];
    char codigo_1[20], codigo_2[20];
    char cidade_1[20], cidade_2[20];
    int populacao_1, populacao_2;
    float area_1, area_2;
    float pib_1, pib_2;
    int pontosTuristicos_1, pontosTuristicos_2;
    float densidade_A, densidade_B;
    float pibcapita_A, pibcapita_B;

    //Escaneamento das cartas

    printf("Olá :), Nesta primeira versão do jogo do SUPER TRUNFO, queremos que você cadastre duas cartas\n");
    printf("OBS: Em caso de nome composto use 'underline(_)' ao inves de espaço!\n");
    printf("Digite o 'nome' do Estado da 1ª carta:\n");
    scanf("%S", estado_1);
    printf("Digite o codigo da 1ª carta:\n");
    scanf("%s", codigo_1);
    printf("Digite o nome da cidade da 1ª carta:\n");
    scanf("%s", cidade_1);
    printf("Digite o número de habitantes da cidade 1ª carta:\n");
    scanf("%d", &populacao_1);
    printf("digite a área em Km² da cidade 1ª carta:\n");
    scanf("%f", &area_1);
    printf("Digite o PIB em bilhões de reais da cidade da 1ª carta:\n");
    scanf("%f", &pib_1);
    printf("Digite o número de pontos turísticos na cidade da 1ª carta:\n");
    scanf("%d", &pontosTuristicos_1);

    printf("Digite o 'nome' do Estado da 2ª carta:\n");
    scanf("%s", estado_2);
    printf("Digite o codigo da 2ª carta:\n");
    scanf("%s", codigo_2);
    printf("Digite o nome da cidade da 2ª carta:\n");
    scanf("%s", cidade_2);
    printf("Digite o número de habitantes da cidade da 2ª carta:\n");
    scanf("%d", &populacao_2);
    printf("digite a área em Km² da cidade da 2ª carta:\n");
    scanf("%f", &area_2);
    printf("Digite o PIB em bilhões de reais da cidade da 2ª carta:\n");
    scanf("%f", &pib_2);
    printf("E por ultimo, digite o número de pontos turísticos na cidade da 2ª carta\n");
    scanf("%d", &pontosTuristicos_2);

    //Calculos adicionais

    densidade_A = (float)populacao_1 / area_1;
    densidade_B = (float)populacao_2 / area_2;
    pibcapita_A = (pib_1 * 10000000) / (float)(populacao_1 / 100);
    pibcapita_B = (pib_2 *10000000) / (float)(populacao_2 / 100);

    printf("pronto!, já escaneamos as duas cartas, agora retornaremos os dados de ambas as cartas\n");
    
    //Exibição das cartas
    printf("\n1º carta\n");
    printf("Estado: %s\n", estado_1);
    printf("Código: %s\n", codigo_1);
    printf("Nome da cidade: %s\n", cidade_1);
    printf("População: %d\n", populacao_1);
    printf("Área: %.2f Km²\n", area_1);
    printf("PIB:%.2f bilhoes de reais\n", pib_1);
    printf("Número de pontos turisticos: %d\n", pontosTuristicos_1);
    printf("Densidade populacional: %.2f hab/km²\n", densidade_A);
    printf("PIB per Capita: %.2f reais\n", pibcapita_A);

    printf("\n2º carta\n");
    printf("Estado: %s\n", estado_2);
    printf("Código: %s\n", codigo_2);
    printf("Nome da cidade: %s\n", cidade_2);
    printf("População: %d\n", populacao_2);
    printf("Área: %.2f Km²\n", area_2);
    printf("PIB:%.2f bilhões de reais\n", pib_2);
    printf("Número de pontos turisticos: %d\n", pontosTuristicos_1);
    printf("Densidade populacional: %.2f hab/km²\n", densidade_B);
    printf("PIB per Capita: %.2f reais\n", pibcapita_B);
    return 0;
}