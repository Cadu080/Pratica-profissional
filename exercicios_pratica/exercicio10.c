#include <stdio.h>
int main(){
	float quantidade, preco_und, total;
	char nome [50];
	
	printf("Digite o nome do produto: ");
	scanf("%s", nome);
	
	printf("Digite o preço da unidade e a quantidade comprada respectivamente: ");
	scanf("%f %f", &preco_und, &quantidade);
	
	printf(" Total da compra= %.2f * %.2f = %.2f\n", preco_und*quantidade);
	
	return 0;
	
}




