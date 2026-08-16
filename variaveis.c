#include <stdio.h>
#include <stdlib.h>

int main (void) {
	
	//criando uma variável para receber valor de idade, nome e peso. Uma variável é um espaço reservado na memória da máquina para receber dados. 
	// Primeiro declare o tipo de variável a ser recebido (int, float, char etc). o tipo de dado influencia no tamanho de espaço a ser armazenado e no tipo de operação a ser executada.
	//Para armanezar uma variável em string é necessário declarar um vetor de caracteres.
	//Declarando variáveis: 
	
	char nome[50];
	int idade = 0;
	float peso = 0;
	
	// foi criado uma variável idade que recebe 0 apenas para reservar o espaço na memória, agora vamos usar o scanf para interagir com o usuário e receber valores. 
	// No scanf digite o especificador de formato, no caso %d para decimal, vírgula, depois adicione o "&" para acrescentar a informação recebida à variável idade. 
	// O %s é usado para sequência de caracteres, porém, ele lê a sequência até encontrar o primeiro espaço em branco, depois encerra o programa. 
	// O [^\n] continua sendo uma forma de ler uma sequência de caracteres (uma string), mas com uma regra customizada: em vez de parar no espaço, ele só para quando você aperta Enter (\n).
	//no scanf arrays não precisam de operador "&"
	
	// nome completo	
	printf("Digite seu nome completo: \n");
	scanf("%[^\n]", nome);
	// idade
	printf("Digite sua idade: %d", idade);
	scanf("%d", &idade);
	//peso
	printf("Digite seu peso: ", peso);
	scanf("%f", &peso);
	
	// Output
	printf("Dados informados: \n");
	printf("Nome informado: %s. \n", nome);
	printf ("Idade informada: %d. \n", idade);
	printf("Peso informado: %.2f. Kg\n", peso);
	
	system ("pause");


	
}
