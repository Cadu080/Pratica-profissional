#include <stdio.h>
int main(){
	float fahrenheit, celsius; 
	
	printf("Digite a temperatura em celsius:");
	scanf("%f", &celsius);
	
	fahrenheit=(celsius*9/5)+32;
	
	printf("Temperatura em fahrenheit: %.2f", fahrenheit);
	
	return 0;
	
}
