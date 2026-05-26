# Lista de Exercícios - Funções (Linguagem C)
## Funções
 Funções são blocos de código reutilizáveis que realizam uma tarefa específica. Elas permitem que você escreva código mais organizado, modular e fácil de manter. Em C, as funções são definidas com um nome, um tipo de retorno e uma lista de parâmetros (opcional).
## Tecnologias
- Linguagem C
- DevC++
## Como Testar
- Clone o repositório
- Abra o arquivo .c com o DevC++
- Pressione F11 para compilar e executar
## Desafios
### Desafio 1
Escreva um programa com 4 funções que realizem as operações básicas de soma, subtração, multiplicação e divisão. O programa deve solicitar ao usuário dois números em seguida exibir um menu para escolher a operação desejada e mostrar o resultado.
#### Solução
``` C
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
```

### Desafio 2
Crie um programa que contenha uma função para calcular o fatorial de um número. O programa deve solicitar ao usuário um número inteiro e exibir o resultado do fatorial.
#### Solução
``` C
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
```
### Desafio 3
Escreva um programa que contenha uma função para verificar se um número é primo. O programa deve solicitar ao usuário um número inteiro e exibir se ele é primo ou não.
#### Solução
``` C
#include <stdio.h>
#include <windows.h>
int primo(n){
	int i;
	if(n <= 1){
		return 0;
	}
	for(i = 2; i < n; i++){
		if(n % i == 0){
			return 0;
		}
	}
	return 1;
}
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int n;
	printf("Digite um número para descobrir se ele é primo.\n");
	scanf("%d", &n);
	if(primo(n) != 0){
		printf("Seu número é primo.");
	}else{
		printf("Seu número não é primo.");
	}

	getch();
}
```
### Desafio 4
Crie um programa que contenha uma função para calcular a média de um array de números. O programa deve solicitar ao usuário o tamanho do array, os elementos do array e exibir a média dos números.
#### Solução
``` C
#include <stdio.h>
#include <windows.h>
int media(num){
	int val, med, soma = 0;
	for(int i = 0; i<num; i++){
		printf("Digite o %dº valor:", i+1);
		scanf("%d", &val);
		soma += val;
	}
	med = soma / num;
	return med;
}

void main(){
	SetConsoleOutputCP(CP_UTF8);
	int num;
	printf("Digite quantos valores estarão em sua média:\n");
	scanf("%d", &num);
	printf("Sua média é %d", media(num));
	getch();
}
```
### Desafio 5
Escreva um programa que contenha uma função para ordenar um array de números em ordem crescente. O programa deve solicitar ao usuário o tamanho do array, os elementos do array e exibir o array ordenado.
#### Solução
``` C
#include <stdio.h>
#include <windows.h>
void crescente(int num){
	int temp, vet[num];
	for(int i = 0; i < num; i++){
		printf("Digite um valor:");
		scanf("%d", &vet[i]);
	}
	for(int i = 0; i<num; i++){
		for(int j = 0; j<num; j++){
			if(vet[i]<vet[j]){
				temp = vet[j];
				vet[j] = vet[i];
				vet[i] = temp;
			}
		}
	}
	for(int i = 0; i<num; i++){
		printf("%d", vet[i]);
	}
}
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int num;
	printf("Quantos valores seu vetor irá ter?\n");
	scanf("%d", &num);
	fflush(stdin);
	crescente(num);
	getch();
}
```

