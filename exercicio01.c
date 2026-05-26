#include <stdio.h>
#include <windows.h>

float soma(float a, float b){
	return a + b;
}
float subt(float a, float b){
	return a - b;
}
float mult(float a, float b){
	return a * b;
}
float Div(float a, float b){
	return a / b;
}

void main(){
	SetConsoleOutputCP(CP_UTF8);
	char resp;
	float a, b, resultado;

	printf("Adicione os dois valores que você deseja utilizar:\n");
	scanf("%f %f", &a, &b);
	printf("Qual operação você deseja? \n[a] Adição \n[b] Subtração \n[c] Multiplicação \n[d] Divisão\n");
	scanf(" %c", &resp);
	
//	if(resp == 'a'){
//	    resultado = soma(a,b);
//		printf("O resultado é %.2f", resultado);
//	}else if(resp == 'b'){
//		resultado = subt(a,b);
//		printf("O resultado é %.2f", resultado);
//	}else if(resp == 'c'){
//		resultado = mult(a,b);
//		printf("O resultado é %.2f", resultado);
//	}else if(resp == 'd'){
//		resultado = Div(a,b);
//		printf("O resultado é %.2f", resultado);
//	}

	switch(resp){
		case 'a': printf("O resultado é %.2f", resultado = soma(a,b));break;
		case 'b': printf("O resultado é %.2f", resultado = subt(a,b));break;
		case 'c': printf("O resultado é %.2f", resultado = mult(a,b));break;
		case 'd': printf("O resultado é %.2f", resultado = Div(a,b));break;
		default : printf("Digite uma opção válida");
}
	getch();
}