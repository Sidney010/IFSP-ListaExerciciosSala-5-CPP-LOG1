/****************************************************************************
* Autor: 				Sidney Campos Aragão								*
* Data:		06/05/2026														*
* Versão:	1.0																*
* Objetivo:		Ler 2 elementos em uma matriz A tipo vetor e 3 elementos	*
*				em uma matriz B. Criar uma matriz C, sendo esta a junção	*
*				das duas outras matrizes. Dessa forma, a matriz C deverá	*
*				ter a capacidade de armazenar 5 elementos. Exibir os		*
*				elementos da Matriz C em ordem decrescente.					* 
*																			*
****************************************************************************/

#include <stdio.h>


int main(){
	
	// Variaveis
	int A[2], B[3], C[5];
	int i, x, temp;
	
	//  Coletando dados
	for(i = 0; i < 2; ++i){
		printf("Digite o numero na posição %i no Vetor A: ", i);
		scanf("%d", &A[i]);
	}
	for(i = 0; i < 3; ++i){
		printf("Digite o numero na posição %i no Vetor B: ", i);
		scanf("%d", &B[i]);
	}
	
	//  Juntando as Matrizes
	for(i = 0; i < 2; ++i){
		C[i] = A[i];

	}
	for(i = 0; i < 3; ++i){
		C[2+i] = B[i];

	}
	
	// Processamento de B
	// Ordenação decrescente
	for (i = 0; i < 5; ++i){
		for(x = i + 1; x < 5; ++x){
			// Se o numero atuar for menor coloca ele frente
			if (C[x] > C[i] ) { 
				temp = C[x];
				C[x] = C[i];
				C[i] = temp;
			}
		}
	}
	
	// Impressão na tela
	printf("O itens do Vetor C ordenados: ");
	for(x = 0; x < 5; ++x){
		printf("%i ", C[x]);
	}
	
	
}
