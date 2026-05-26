#include <stdio.h>
#include <windows.h>

int fatorial(a){
	int f = 1;
	for(int i = 1; i<=a ; i++){
		f *= i;
	}
	return f;
}
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int a;
	int resultado = fatorial(a);
	
	printf("Digite um número para descobrir seu fatorial.\n");
	scanf("%d", &a);
	printf("O resultado de %d! é igual á %d\n", a, fatorial(a));
	getch();
}