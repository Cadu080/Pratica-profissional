#include <stdio.h>
int main(){
	float salario, horas_trab, valor_hr; 
	
	printf("Digite as horas trabalhadas:");
	scanf("%f", &horas_trab);
	printf("Digite o valor recebido por hora:");
	scanf("%f", &valor_hr);
	
	
	printf("Salario bruto: %.2f * %.2f= %.2f",horas_trab, valor_hr, horas_trab*valor_hr);
	
	return 0;
	
}
