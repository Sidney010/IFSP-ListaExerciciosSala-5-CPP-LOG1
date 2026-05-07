/****************************************************************************
* Autor: 				Sidney Campos Aragão								*
* Data:		06/05/2026														*
* Versão:	1.0																*
* Objetivo:		Criar um programa que leia 8 elementos de uma matriz tipo	*
* 				vetor,  criar uma matriz B de mesma dimensão com os 		*
*               elementos da matriz multiplicados por 5. Exibir a matriz B  *
*               na ordem crescente. Criar uma rotina para pesquisar os 		*
*               elementos armazenados na matriz B.							*
*																			*
****************************************************************************/

#include <stdio.h>


int main(){
	
	// Variaveis
	int A[8], B[8];
	int i, x, temp, pesquisa, fim, encontrou;
	
	//  Coletando dados
	for(x = 0; x < 8; ++x){
		printf("Digite o numero na posição %i no Vetor A: ", x);
		scanf("%d", &A[x]);
	}
	for(x = 0; x < 8; ++x){
		B[x] = A[x]* 5;
	}
	
	
	// Processamento
	// Ordenação crescente
	for (i = 0; i < 8; ++i){
		for(x = i + 1; x < 8; ++x){
		
			// Se o numero atuar for menor coloca ele frente
			if (B[x] < B[i] ) { 
				temp = B[x];
				B[x] = B[i];
				B[i] = temp;
			}
		}
	}

	
	// Impressão na tela
	printf("O itens do Vetor A ordenados: ");
	for(x = 0; x < 8; ++x){
		printf("%i ", B[x]);
	}
	
	// Rotina de pesquisa
	while(1){
		printf("\n\nDigite um valor para pesquisar:");
    	scanf("%d", &pesquisa);
    	
    	encontrou = 0;
    	
		for(i = 0; i < 8; i++){
        	if(B[i] == pesquisa){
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
