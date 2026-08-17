#include <stdio.h>
#include <stdlib.h>

int main(void) {
	
	//Solicitando o nome do Atleta
	char nome[50];
	printf("Insira seu nome completo: \n");
	scanf("%[^\n]", nome);
	
	//Solicitando a categoria do Atleta
	char categoria[50];
	printf("Insira sua categoria (A, B ou C): \n");
	scanf("%s", categoria);
	
	//Solicitando a idade do atleta
	int idade = 0;
	printf("informe sua idade: \n");
	scanf("%d", &idade);
	
	//Solicitando o peso do atleta
	float peso = 0.0;
	printf("Informe seu peso: \n");
	scanf("%f", &peso);
	
	//Imprimindo os dados do atleta:
	printf("DADOS DO ATLETA");
	printf("Nome completo: %s. \n", nome);
	printf("Cateogria: %s. \n", categoria);
	printf("Idade do alteta: %d. \n", idade);
	printf("Peso do atleta: %.2f. \n", peso);
	
	system ("pause");
}
