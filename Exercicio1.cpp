/****************************************************************************
* Autor: 				Sidney Campos Aragão								*
* Data:		06/05/2026														*
* Versão:	1.0																*
* Objetivo:		Criar um programa que leia 12 elementos de uma matriz tipo	*
* 				vetor, colocá-los em ordem decrescente e apresentar os		*
*				elementos ordenados.							 			*
*																			*
****************************************************************************/

#include <stdio.h>


int main(){
	
	// Variaveis
	int A[12];
	int i, x, temp;
	
	//  Coletando dados
	for(x = 0; x < 12; ++x){
		printf("Digite o numero na posição %i no Vetor A: ", x);
		scanf("%d", &A[x]);
	}
	
	// Processamento
	// Ordenação decrescente
	for(i = 0; i < 11; ++i){
    	for(x = i + 1; x < 12; ++x){
        	// Troca se o da frente for maior
        	if(A[x] > A[i]){
            	temp = A[i];
            	A[i] = A[x];
            	A[x] = temp;
        	}
    	}
	}
	
	// Impressão na tela
	printf("O itens do Vetor A ordenados: ");
	for(x = 0; x < 12; ++x){
		printf("%i ", A[x]);
	}
	
	
}
