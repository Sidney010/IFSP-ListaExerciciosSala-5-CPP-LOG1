/****************************************************************************
* Autor: 				Sidney Campos Aragão								*
* Data:		06/05/2026														*
* Versão:	1.0																*
* Objetivo:		Ler 3 elementos em uma matriz A tipo vetor. Criar uma		*
*				matriz B de mesma dimensão, observando a seguinte lei		*
*				de formação: todo elemento de B deverá ser o cubo do		*
*				elemento de A correspondente. Montar uma rotina de			*
*				pesquisa, para pesquisar os elementos armazenados na		*
*				matriz B.													*
*																			*
****************************************************************************/

#include <stdio.h>


int main(){
	
	// Variaveis
	int A[3], B[3];
	int i, x, temp, pesquisa, fim, encontrou;
	
	//  Coletando dados
	for(i = 0; i < 3; ++i){
		printf("Digite o numero na posição %i no Vetor A: ", i);
		scanf("%d", &A[i]);
	}

	
	//  Processamento
	for(i = 0; i < 3; ++i){
		B[i] = A[i]*A[i]*A[i]; // Elevando ao cubo

	}

	
	// Impressão na tela
	printf("O itens do Vetor B: ");
	for(x = 0; x < 3; ++x){
		printf("%i ", B[x]);
	}
	
		// Rotina de pesquisa
	while(1){
		printf("\n\nDigite um valor para pesquisar:");
    	scanf("%d", &pesquisa);
    	
    	encontrou = 0;
    	
		for(i = 0; i < 3; i++){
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
