/****************************************************************************
* Autor: 				Sidney Campos Aragão								*
* Data:		06/05/2026														*
* Versão:	1.0																*
* Objetivo:		Criar um programa que leia 12 elementos em uma matriz A 	*
*				tipo vetor. Após sua leitura, colocar os seus elementos		*
*			 	em ordem crescente. Depois ler uma matriz B também com 		*
*				12 elementos. Colocar os elementos de B em ordem crescente. *
*				Criar uma matriz C, onde cada elemento de C é a soma do 	*
*				elemento correspondente de A com B. Colocar em ordem		* 
*				crescente a matriz C e apresentar os seus valores.			*
*																			*
****************************************************************************/

#include <stdio.h>


int main(){
	
	// Variaveis
	int A[12], B[12], C[24];
	int i, x, temp;
	
	//  Coletando dados
	for(x = 0; x < 15; ++x){
		printf("Digite o numero na posição %i no Vetor A: ", x);
		scanf("%d", &A[x]);
	}
	
	// Processamento de A
	// Ordenação crescente
	for (i = 0; i < 12; ++i){
		for(x = i + 1; x < 12; ++x){
			// Se o numero atuar for menor coloca ele frente
			if (A[x] < A[i] ) { 
				temp = A[x];
				A[x] = A[i];
				A[i] = temp;
			}
		}
	}
		//  Coletando dados
	for(x = 0; x < 12; ++x){
		printf("Digite o numero na posição %i no Vetor A: ", x);
		scanf("%d", &B[x]);
	}
	
	// Processamento de B
	// Ordenação crescente
	for (i = 0; i < 12; ++i){
		for(x = i + 1; x < 12; ++x){
			// Se o numero atuar for menor coloca ele frente
			if (B[x] < B[i] ) { 
				temp = B[x];
				B[x] = B[i];
				B[i] = temp;
			}
		}
	}
	
	for (i = 0; i < 12; ++i){
		C[i] = A[i];
		C[i+12] = B[i];
	}
	
	// Processamento de C
	// Ordenação crescente
	for (i = 0; i < 24; ++i){
		for(x = i + 1; x < 24; ++x){
			// Se o numero atuar for menor coloca ele frente
			if (C[x] < C[i] ) { 
				temp = C[x];
				C[x] = C[i];
				C[i] = temp;
			}
		}
	}
	
	// Impressão na tela
	printf("O itens do Vetor C ordenados: ");
	for(x = 0; x < 24; ++x){
		printf("%i ", C[x]);
	}
	
	
}
