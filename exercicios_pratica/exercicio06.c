#include <stdio.h>
int main(){
	float area, raio; 
	
	printf("Digite o raio do circulo:");
	scanf("%f", &raio);
	
	area= 3.14159* (raio*raio);
	
	printf("Area do circulo: %.2f", area);
	
	return 0;
	
}
