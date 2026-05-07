/****************************************************************************
* Autor: 				Sidney Campos Aragão								*
* Data:		06/05/2026														*
* Versão:	1.0																*
* Objetivo:		 Ler 2 elementos em uma matriz A tipo vetor e criar uma		*
*				 matriz B de mesma dimensão, com os mesmos elementos de		*
*				 A acrescentados de mais 2. Colocar os elementos da matriz  *
*				 B em ordem crescente. Montar uma rotina de pesquisa, 		*
*				 para pesquisar os elementos armazenados na matriz B. 		*
*																			*
****************************************************************************/

#include <stdio.h>


int main(){
	
	// Variaveis
	int A[2], B[2];
	int i, x, temp, pesquisa, fim, encontrou;
	
	//  Coletando dados
	for(i = 0; i < 2; ++i){
		printf("Digite o numero na posição %i no Vetor A: ", i);
		scanf("%d", &A[i]);
	}

	
	//  Juntando as Matrizes
    for(i = 0; i < 2; i++) {
        B[i] = A[i] + 2;
    }
	
	// Processamento de B
	// Ordenação crescente
	for (i = 0; i < 2; ++i){
		for(x = i + 1; x < 2; ++x){
			// Se o numero atuar for menor coloca ele frente
			if (B[x] < B[i] ) { 
				temp = B[x];
				B[x] = B[i];
				B[i] = temp;
			}
		}
	}
	
	// Impressão na tela
	printf("O itens do Vetor B: ");
	for(x = 0; x < 2; ++x){
		printf("%i ", B[x]);
	}
	
	// Rotina de pesquisa
	while(1){
		printf("\n\nDigite um valor para pesquisar:");
    	scanf("%d", &pesquisa);
    	
    	encontrou = 0;
    	
		for(i = 0; i < 2; i++){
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
