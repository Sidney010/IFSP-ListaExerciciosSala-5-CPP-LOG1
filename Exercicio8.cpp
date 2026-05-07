/****************************************************************************
* Autor: 				Sidney Campos Aragão								*
* Data:		06/05/2026														*
* Versão:	1.0																*
* Objetivo:		 Elabore um algoritmo que utilize um array (matriz 1D)		*
*				 para armazenar notas de 4 alunos, depois capture essas		*
*				 notas, ordene-as em ordem crescente e finalmente efetue	*
*				 a pesquisa. 												*
*																			*
****************************************************************************/

#include <stdio.h>


int main(){
	
	// Variaveis
	int A[4];
	int i, x, temp, pesquisa, fim, encontrou;
	
	//  Coletando dados
	for(i = 0; i < 4; ++i){
		printf("Digite a nota na posição %i no Vetor A%i do aluno %i: ", i, i+1, i+1);
		scanf("%d", &A[i]);
	}
	
	// Processamento de A (notas do Alunos)
	// Ordenação crescente
	for (i = 0; i < 4; ++i){
		for(x = i + 1; x < 4; ++x){
			// Se o numero atuar for menor coloca ele frente
			if (A[x] < A[i] ) { 
				temp = A[x];
				A[x] = A[i];
				A[i] = temp;
			}
		}
	}
	
	// Impressão na tela
	printf("As notas em ordem crescente: ");
	for(x = 0; x < 4; ++x){
		printf("%i ", A[x]);
	}
	
	// Rotina de pesquisa
	while(1){
		printf("\n\nDigite um valor para pesquisar:");
    	scanf("%d", &pesquisa);
    	
    	encontrou = 0;
    	
		for(i = 0; i < 4; i++){
        	if(A[i] == pesquisa){
            	encontrou = 1;
        	}

    	}

    	// Resultado da pesquisa
    	if(encontrou == 1){
        	printf("Valor encontrado!");
    	}
    	else{
        	printf("Valor nao encontrado!");
    	}
    	
		printf("\n\nDigite 0 para encerrar: ");
    	scanf("%d", &fim);
    	if(fim == 0) {
			break; 
		}
		
	}

	
	
}
