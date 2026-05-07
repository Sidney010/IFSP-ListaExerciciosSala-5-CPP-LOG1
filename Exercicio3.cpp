/****************************************************************************
* Autor: 				Sidney Campos Aragão								*
* Data:		06/05/2026														*
* Versão:	1.0																*
* Objetivo:		Criar um programa que leia 15 elementos em uma matriz A 	*
*				tipo vetor. Criar uma matriz B de mesma dimensão, sendo		*
*				que cada elemento da matriz B seja a fatorial do elemento	*
*				correspondente da matriz A. Exibir os elementos da matriz	*
*				B ordenados de forma crescente. 							*
*																			*
****************************************************************************/

#include <stdio.h>


int main(){
	
	// Variaveis
	int A[15], B[15];
	int i, x, temp, fatorial = 1;
	

	printf("%i", fatorial);
	//  Coletando dados
	for(x = 0; x < 15; ++x){
		printf("Digite o numero na posição %i no Vetor A: ", x);
		scanf("%d", &A[x]);
	}
	for(x = 0; x < 15; ++x){
		for (i = 1; i <= A[x]; ++i){
			fatorial *= i;
		}
		B[x] = fatorial;
		fatorial = 1;
	}
	
	
	// Processamento
	// Ordenação crescente
	for (i = 0; i < 15; ++i){
		for(x = i + 1; x < 15; ++x){
			// Se o numero atuar for menor coloca ele frente
			if (B[x] < B[i] ) { 
				temp = B[x];
				B[x] = B[i];
				B[i] = temp;
			}
		}
	}

	
	// Impressão na tela
	printf("O itens do Vetor B ordenados: ");
	for(x = 0; x < 15; ++x){
		printf("%i ", B[x]);
	}
	
	
}
