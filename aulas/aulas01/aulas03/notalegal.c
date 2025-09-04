#include <stdio.h>;

int main() {
char produto[30];
int quantidade;
float preco;

    
    printf ("informe o nome do produto: ");
    scanf ("%s", produto); //%s não precisa de %
    getchar();

    printf("informe a quantidade do produto: ");
    scanf("$i", &quantidade);
    getchar();

printf("informe o preço do produto ");
scanf("%f", &preco);
getchar();

printf("\ngerando a nota legal....\n");

printf("=============================\n");
printf("N O T A  L E G A L\n");
printf("=============================\n");
printf("item         Qtd preco\n");
printf("%-15s %03i %5.2f\n", produto, quantidade, preco);
printf("=============================\n");



    return 0;
}