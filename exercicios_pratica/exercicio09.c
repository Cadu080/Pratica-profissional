#include <stdio.h>
int main(){
	float l, km, km_l; 
	
	printf("Digite a distancia percorrida em km:");
	scanf("%f", &km);
	printf("Digite o combustivel consumido em litros:");
	scanf("%f", &l);

	
	printf("Consumo medio: %.2f * %.2f= %.2f\n",  l, km, km*l);
	
	return 0;
	
}
